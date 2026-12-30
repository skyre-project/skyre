// name: ProcessExpiredTimerState  // src: GUESS (confidence: low) (Tests float at +0x4 <= 0, sets flags at +0x0/+0x2, copies sub-object +0xC0 into +0x8; owner class un)
// sub_1407f61c0: updates state flags and copies field +0xC0 from sub-object at +0x28 when float at +0x4 <= 0.0f
#include <stdint.h>

namespace {
// Struct_1407f61c0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407f61c0_sub {
    unsigned char _pad_0[0xC0];
    unsigned int unkC0;  // C0
    unsigned char _pad_C4[0x4];
};
static_assert(sizeof(Struct_1407f61c0_sub) == 0xC8, "Struct_1407f61c0_sub layout");
}

namespace {
// Struct_1407f61c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407f61c0_self {
    char isDone;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x1];
    char unk02;  // 02
    unsigned char _pad_3[0x1];
    float remainingTime;                        // 04  src: GUESS (low)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x1C];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1407f61c0_self) == 0x30, "Struct_1407f61c0_self layout");
}

extern "C" void sub_1407f61c0(Struct_1407f61c0_self* self) {
    if (self->remainingTime <= 0.0f) {
        Struct_1407f61c0_sub* sub = (Struct_1407f61c0_sub*)self->unk28;
        self->isDone = 1;
        self->unk02 = 1;
        self->unk08 = sub->unkC0;
    }
}
