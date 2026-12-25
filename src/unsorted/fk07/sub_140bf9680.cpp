// name: SetEntry32  // src: GUESS (confidence: low) (copies a 32-byte struct into self+0x168 array at index idx; owner class unknown)
// sub_140bf9680: sets 32-byte entry at this+0x168[idx] from *src
#include <stdint.h>

namespace {
struct Entry32 {
    uint64_t w[4];
};
}  // namespace

extern "C" void sub_140bf9680(char* self, int idx, const Entry32* src) {
    reinterpret_cast<Entry32*>(self + 0x168)[idx] = *src;
}
