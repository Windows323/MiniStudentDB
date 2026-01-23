#include "database.h"
#include <iostream>

//Database构造函数
Database::Database(const std::string &filename)
{
    if (sqlite3_open(filename.c_str(), &db) != SQLITE_OK)
    {
        std::cerr << "无法打开数据库: " << sqlite3_errmsg(db) << std::endl;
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

//Database析构函数
Database::~Database()
{
    sqlite3_close(db);
}

//execute函数负责接收对应的sql语句并执行
bool Database::execute(const std::string &sql, int (*callback)(void *, int, char **, char **), void *data)
{
    char *zErrMsg = 0;
    int rc = sqlite3_exec(db, sql.c_str(), callback, data, &zErrMsg);
    if (rc != SQLITE_OK)
    {
        std::cerr << "SQL 错误: " << zErrMsg << std::endl;
        sqlite3_free(zErrMsg);
        return false;
    }
    return true;
}