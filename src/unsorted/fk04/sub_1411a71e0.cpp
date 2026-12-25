// name: InvertChannelBytes  // src: GUESS (confidence: medium) (inverts buffer bytes by format type/bits; free function, no owning class visible)
// sub_1411a71e0: inverts channel bytes in a buffer according to format descriptor at RCX
#include <stdint.h>

namespace {
struct FormatDesc {
    uint32_t unk0;
    uint32_t size;
    uint8_t type;
    uint8_t bits;
};
}  // namespace

extern "C" void sub_1411a71e0(const FormatDesc* desc, uint8_t* buf) {
    uint8_t type = desc->type;
    if (type == 0) {
        uint32_t n = desc->size;
        for (uint32_t i = 0; i < n; ++i) {
            buf[i] = ~buf[i];
        }
    } else if (type == 4 && desc->bits == 8) {
        uint32_t n = desc->size;
        for (uint32_t i = 0; i < n; i += 2) {
            *buf = ~*buf;
            buf += 2;
        }
    } else if (type == 4 && desc->bits == 16) {
        uint32_t n = desc->size;
        for (uint32_t i = 0; i < n; i += 4) {
            buf[0] = ~buf[0];
            buf[1] = ~buf[1];
            buf += 4;
        }
    }
}
