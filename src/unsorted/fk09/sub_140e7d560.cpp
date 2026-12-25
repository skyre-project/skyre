// name: HashTwoByteKey  // src: GUESS (confidence: low) (takes a 2-byte key from a pointer, mixes both bytes with multiplier 0x1003F, returns a hash; no clas)
// sub_140e7d560: 2-byte hash functor
#include <stdint.h>

namespace {
// Struct_140e7d560_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e7d560_a2 {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_140e7d560_a2) == 0x8, "Struct_140e7d560_a2 layout");
}

extern "C" uint64_t sub_140e7d560(void* unusedArg /* src: GUESS (low) */, const Struct_140e7d560_a2* object /* src: GUESS (low) */) {
    (void)unusedArg;
    return (const uint8_t)object->unk00 + 0x1003FULL * ((const uint8_t)object->unk01 + 0x150A2C3BULL);
}
