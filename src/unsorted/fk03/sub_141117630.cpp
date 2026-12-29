// name: SetDataBlock  // src: GUESS (confidence: low) (copies a 0x28-byte struct field by field into this+0x40; owning class unknown)
// sub_141117630: copies a 0x28-byte payload into this+0x40
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141117630_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141117630_a1 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141117630_a1) == 0x48, "Struct_141117630_a1 layout");
}

namespace {
struct __declspec(align(16)) DataBlock {
    uint32_t f00;
    uint32_t f04;
    uint32_t f08;
    __m128 f10;
    uint32_t f20;
    uint8_t f24;
};
}  // namespace

extern "C" void sub_141117630(Struct_141117630_a1* target /* src: GUESS (medium) */, const DataBlock* object /* src: GUESS (low) */) {
    DataBlock* dst = (DataBlock*)&target->unk40;
    dst->f00 = object->f00;
    dst->f04 = object->f04;
    dst->f08 = object->f08;
    dst->f10 = object->f10;
    dst->f20 = object->f20;
    dst->f24 = object->f24;
}
