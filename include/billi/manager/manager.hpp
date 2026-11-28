#pragma once
#include "billi/protocol/manager.hpp"
namespace billi::language {
class Manager final : public protocol::IManager {
 public:
  protocol::ManagerId id() const noexcept override;
  protocol::Status handle(const protocol::Message& request, protocol::Message& response) noexcept override;
  void tick(std::uint32_t now_ms) noexcept override;
  const char* capability() const noexcept;
  std::uint32_t last_tick_ms() const noexcept { return last_tick_ms_; }
 private:
  std::uint32_t last_tick_ms_{0};
};
}
