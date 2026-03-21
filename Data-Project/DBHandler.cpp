//
//  DBHandler.cpp
//  
//
//  Created by Hubert Tamayo on 3/21/26.
//

#ifndef DBHandler_hpp
#define DBHandler_hpp

#include <mysql_driver.h>
#include <mysql_connection.h>
#include <cppconn/prepared_statement.h>
#include <cppconn/resultset.h>
#include <cppconn/exception.h>
#include <iostream>
#include <vector>
#include "Dog.hpp"
#include "LinkedList.hpp"
using namespace std;

/* DBHandler wraps all MySQL operations.
 * Employees write; the list is synced on startup
 * so customers always see fresh data. */

struct DogRecord {
    int    dogID;
    string name;
    string breed;
    int    age;
    float  weight;
};

class DBHandler
{
private:
    sql::mysql::MySQL_Driver* driver;
    sql::Connection*          conn;

public:
    // ── Connect ──────────────────────────────────────────────────
    DBHandler(const string& host,
              const string& user,
              const string& password,
              const string& database)
    {
        try {
            driver = sql::mysql::get_mysql_driver_instance();
            conn   = driver->connect(host, user, password);
            conn->setSchema(database);
            cout << "[DB] Connected to MySQL database: " << database << "\n";
        } catch (sql::SQLException& e) {
            cerr << "[DB ERROR] " << e.what() << "\n";
            conn = nullptr;
        }
    }

    ~DBHandler() { delete conn; }

    bool isConnected() { return conn != nullptr; }

    // ── Employee: Insert a new dog ────────────────────────────────
    void insertDog(int dogID, const string& name,
                   const string& breed, int age, float weight)
    {
        if (!isConnected()) return;
        try {
            sql::PreparedStatement* pstmt = conn->prepareStatement(
                "INSERT INTO dogs (dog_id, name, breed, age, weight) "
                "VALUES (?, ?, ?, ?, ?)"
            );
            pstmt->setInt(1, dogID);
            pstmt->setString(2, name);
            pstmt->setString(3, breed);
            pstmt->setInt(4, age);
            pstmt->setDouble(5, weight);
            pstmt->execute();
            delete pstmt;
            cout << "[DB] Dog ID " << dogID << " saved to database.\n";
        } catch (sql::SQLException& e) {
            cerr << "[DB ERROR] Insert failed: " << e.what() << "\n";
        }
    }

    // ── Employee: Delete a dog ────────────────────────────────────
    void deleteDog(int dogID)
    {
        if (!isConnected()) return;
        try {
            sql::PreparedStatement* pstmt = conn->prepareStatement(
                "DELETE FROM dogs WHERE dog_id = ?"
            );
            pstmt->setInt(1, dogID);
            int rows = pstmt->executeUpdate();
            delete pstmt;
            if (rows > 0)
                cout << "[DB] Dog ID " << dogID << " removed from database.\n";
            else
                cout << "[DB] Dog ID " << dogID << " was not found in database.\n";
        } catch (sql::SQLException& e) {
            cerr << "[DB ERROR] Delete failed: " << e.what() << "\n";
        }
    }

    // ── Startup: Load all DB dogs into the linked list ───────────
    void loadAllIntoList(LinkedList<Dog, int>& list)
    {
        if (!isConnected()) return;
        try {
            sql::PreparedStatement* pstmt = conn->prepareStatement(
                "SELECT dog_id, name, breed, age, weight FROM dogs"
            );
            sql::ResultSet* res = pstmt->executeQuery();

            int count = 0;
            while (res->next()) {
                int    id     = res->getInt("dog_id");
                string name   = res->getString("name");
                string breed  = res->getString("breed");
                int    age    = res->getInt("age");
                float  weight = (float)res->getDouble("weight");
                Dog dog(name, breed, age, weight);
                list.NodetoFront(dog, id);
                count++;
            }
            cout << "[DB] Loaded " << count << " dog(s) from database.\n";
            delete res;
            delete pstmt;
        } catch (sql::SQLException& e) {
            cerr << "[DB ERROR] Load failed: " << e.what() << "\n";
        }
    }
};

#endif
