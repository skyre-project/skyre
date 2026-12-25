// name: bnet::RequestBuffers::RequestBuffers  // src: GUESS (confidence: medium) (default-constructs a 0x40-byte record and copies +0x18 into +0x20)
// sub_1413d2cc0: default-constructs a 0x40-byte record and copies +0x18 into +0x20.
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1413d2cc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d2cc0_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned short unk38;               // 38
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_1413d2cc0_self) == 0x40, "Struct_1413d2cc0_self layout");
}

extern "C" void* sub_1413d2cc0(Struct_1413d2cc0_self* self) {
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    self->unk38 = 0;
    _ReadWriteBarrier();
    self->unk20 = self->unk18;
    return self;
}
