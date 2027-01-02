// name: SetExtendedPrecisionValue  // src: GUESS (confidence: low) (copies 10-byte x87 80-bit value into a2+0x6A and sets flag 0x20 at a2+8)
// sub_1411a2820: copies 10-byte record from a3 into a2+0x6A and sets flag 0x20 at a2+8
#include "types/png_struct.h"
#include "types/png_info.h"
#include <stdint.h>

namespace {
#pragma pack(push, 1)
struct TenBytes {
    double d;
    uint16_t w;
};
#pragma pack(pop)
}  // namespace

extern "C" void sub_1411a2820(png_struct* png /* src: GUESS (medium) */, png_info* object /* src: GUESS (low) */, const TenBytes* bytes /* src: GUESS (medium) */) {
    if (png && object) {
        *(TenBytes*)&object->background = *bytes;
        object->valid |= 0x20u;
    }
}
