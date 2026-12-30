// name: hkCrcStreamWriter<unsigned int,3988292384>::write  // src: LE_MAP (?write@?$hkCrcStreamWriter@I$0ONLIIDCA@@@UAEHPBXH@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140ab2620: updates CRC-32 state at +0x10 over a buffer of length count
#include <stddef.h>
#include "types/hkCrc32StreamWriter.h"
#include <stdint.h>

namespace {
// Struct_140ab2620_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ab2620_self {
    unsigned char _pad_0[0x10];
    unsigned int crc;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab2620_self) == 0x14, "Struct_140ab2620_self layout");
}

extern "C" int sub_140ab2620(hkCrc32StreamWriter* self, const uint8_t* buf, int count) {
    uint32_t crc = ((Struct_140ab2620_self*)self)->crc;  // src: GUESS (medium) running CRC state
    ptrdiff_t n = count;  // src: GUESS (medium) widened length
    for (int64_t i = 0; i < n; ++i) {  // src: GUESS (high) byte index
        uint32_t c = (uint8_t)(crc ^ buf[i]);  // src: GUESS (medium) working CRC value
        for (int j = 0; j < 8; ++j) {  // src: GUESS (high) bit index
            // reflected CRC-32 (IEEE) polynomial
            if (c & 1)
                c = (c >> 1) ^ 0xEDB88320u;
            else
                c >>= 1;
        }
        crc = (crc >> 8) ^ c;
    }
    ((Struct_140ab2620_self*)self)->crc = crc;
    return count;
}
