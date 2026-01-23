#include "database.h"
#include <iostream>

Database::Database(const std::string &filename)
{
    if (sqlite3_open(filename.c_str(), &db) != SQLITE_OK)
    {
        std::cerr << "Can't open database: " << sqlite3_errmsg(db) << std::endl;
    }
    else
    {

        std::string sql = "CREATE TABLE IF NOT EXISTS student ("
                          "id INTEGER PRIMARY KEY AUTOINCREMENT,"
                          "name TEXT NOT NULL,"
                          "age INTEGER,"
                          "score REAL);";
        execute(sql);
    }
}

Database::~Database()
{
    sqlite3_close(db);
}

bool Database::execute(const std::string &sql)
{
    char *zErrMsg = 0;
    int rc = sqlite3_exec(db, sql.c_str(), nullptr, 0, &zErrMsg);
    if (rc != SQLITE_OK)
    {
        std::cerr << "SQL error: " << zErrMsg << std::endl;
        sqlite3_free(zErrMsg);
        return false;
    }
    return true;
}