#include "billi/manager/manager.hpp"
#include <cassert>
int main() {
  billi::language::Manager manager;
  assert(manager.id()==billi::protocol::ManagerId::Language);
  assert(manager.capability()!=nullptr);
  manager.tick(123); assert(manager.last_tick_ms()==123);
  billi::protocol::Message in{},out{};
  in.header.destination=manager.id();
  const auto status=manager.handle(in,out);
  assert(status==billi::protocol::Status::Ok);
}
