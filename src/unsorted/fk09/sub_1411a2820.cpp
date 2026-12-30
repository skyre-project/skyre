// name: SetExtendedPrecisionValue  // src: GUESS (confidence: low) (copies 10-byte x87 80-bit value into a2+0x6A and sets flag 0x20 at a2+8)
// sub_1411a2820: copies 10-byte record from a3 into a2+0x6A and sets flag 0x20 at a2+8
#include "types/Struct_141196a30.h"
#include <stdint.h>

namespace {
// Struct_1411a2820_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411a2820_a2 {
    unsigned char _pad_0[0x8];
    unsigned int validFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x5E];
    unsigned char unk6A[0x6];  // 6A  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411a2820_a2) == 0x70, "Struct_1411a2820_a2 layout");
}

namespace {
#pragma pack(push, 1)
struct TenBytes {
    double d;
    uint16_t w;
};
#pragma pack(pop)
}  // namespace

extern "C" void sub_1411a2820(Struct_141196a30* png /* src: GUESS (medium) */, Struct_1411a2820_a2* object /* src: GUESS (low) */, const TenBytes* bytes /* src: GUESS (medium) */) {
    if (png && object) {
        *(TenBytes*)object->unk6A = *bytes;
        object->validFlags |= 0x20u;
    }
}
