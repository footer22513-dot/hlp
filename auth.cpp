#include "auth.h"

using namespace std;

namespace GNA {

AuthSystem::AuthSystem() {
  accounts.push_back({"admin", "admin1234", "worker"});
  accounts.push_back({"ivanov", "pass1234", "supplier"});
  accounts.push_back({"navapavel", "qwerty123", "worker"});
}

bool AuthSystem::login(const string &log, const string &pass,
                       string &role_out) {
  for (auto &acc : accounts) {
    if (acc.login == log && acc.password == pass) {
      role_out = acc.role;
      return true;
    }
  }
  return false;
}

void AuthSystem::add_account(const string &log, const string &pass,
                             const string &role) {
  accounts.push_back({log, pass, role});
}

} // namespace GNA
