#pragma once
#include <string>
#include <vector>
using namespace std;

namespace GNA {

class AuthSystem {
private:
  struct Account {
    string login;
    string password;
    string role;
  };
  vector<Account> accounts;

public:
  AuthSystem();
  bool login(const string &log, const string &pass, string &role_out);
  void add_account(const string &log, const string &pass, const string &role);
};

} // namespace GNA
