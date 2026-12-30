// name: ResetState  // src: GUESS (confidence: low) (zeroes fields at +0x38..+0xC8 with sentinel values 0x80000000, 0xFFFFFFFF, returns self; owner class)
// sub_140b96a20: initializes fields at +0x38..+0xC8 and returns self
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140b96a20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b96a20_self {
    unsigned char _pad_0[0x38];
    unsigned long long unk38;           // 38
    unsigned int unk40;                 // 40
    unsigned int capacityAndFlags;                 // 44  src: GUESS (low)
    unsigned char _pad_48[0x74];
    unsigned char unkBC;  // BC
    unsigned char _pad_BD[0x3];
    unsigned int unkC0;                 // C0
    unsigned char unkC4;                // C4
    unsigned char _pad_C5[0x3];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_140b96a20_self) == 0xD0, "Struct_140b96a20_self layout");
}

extern "C" void* sub_140b96a20(Struct_140b96a20_self* self) {
    self->capacityAndFlags = 0x80000000u;
    _ReadWriteBarrier();
    self->unk38 = 0;
    _ReadWriteBarrier();
    self->unk40 = 0;
    self->unkBC = 0;
    self->unkC0 = 0xFFFFFFFFu;
    self->unkC4 = 0;
    self->unkC8 = 0;
    return self;
}
