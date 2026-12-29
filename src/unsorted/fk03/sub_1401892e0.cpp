// name: ExtraLightData::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: virtual bool IsNotEqual(const BSExtraData* a_rhs) const override)
// sub_1401892e0: inequality check on 20-byte data at +0x10
#include "types/BSExtraData.h"
#include <stdint.h>
#include <string.h>

namespace {
// Struct_1401892e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401892e0_a1 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1401892e0_a1) == 0x28, "Struct_1401892e0_a1 layout");
}

extern "C" bool sub_1401892e0(const Struct_1401892e0_a1* key /* src: GUESS (low) */, BSExtraData* rhs) {
    uint64_t diff = (const uint64_t)key->unk10 - *(const uint64_t*)((const char*)rhs + 0x10);
    if (!diff) {
        diff = (const uint64_t)key->unk18 - *(const uint64_t*)((const char*)rhs + 0x18);
        if (!diff)
            diff = (uint64_t)(const uint32_t)key->unk20 - (uint64_t)*(const uint32_t*)((const char*)rhs + 0x20);
    }
    return diff != 0;
}
