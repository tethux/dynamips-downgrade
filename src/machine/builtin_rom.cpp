module;

#include <cstddef>
#include <span>

#include <dynamips/macros.h>

module machine.firmware;

namespace dynamips::firmware {
namespace {
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wc23-extensions"
constexpr unsigned char rom_bytes[] = {
#embed "../../stable/mips64_microcode"
};
#pragma clang diagnostic pop
} // namespace

fn builtin_rom() noexcept -> std::span<const std::byte> {
  return std::as_bytes(std::span{rom_bytes});
}
} // namespace dynamips::firmware
