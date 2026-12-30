// name: fk09::fk09  // src: GUESS (confidence: low) (sets primary and secondary vtables at +0x00 and +0x18, zeroes fields, stores a2 at +0x38, and points)
// sub_140d700e0: constructor initializing vtables, bitfield flags, and inline buffer
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140d700e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d700e0_self {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned char unk24;                // 24
    unsigned char unk25;                // 25
    unsigned char flagByte;                // 26  src: GUESS (low)
    unsigned char _pad_27[0x1];
    void* buffer;                        // 28  src: GUESS (low)
    unsigned int unk30;                 // 30
    unsigned char unk34;                // 34
    unsigned char _pad_35[0x3];
    unsigned long long unk38;  // 38
    unsigned char _pad_40[0x1C];
    unsigned char unk5C[0x1];  // 5C only its address is used: extent unknown
};
static_assert(sizeof(Struct_140d700e0_self) == 0x60, "Struct_140d700e0_self layout");
}

extern "C" char vtbl_141a2cf60[];
extern "C" char vtbl_141a2d0e0[];
extern "C" char vtbl_141a2d160[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140d700e0(Struct_140d700e0_self* self, unsigned int a2) {
    self->unk00 = vtbl_141a2cf60;
    self->unk08 = 0;
    self->unk10 = 0;

    uint8_t flagByte = self->flagByte;
    self->unk20 = (self->unk20 & 0xFFFFFC21u) | 0x21u;
    self->unk24 = (self->unk24 & 0xA0u) | 0x20u;
    self->flagByte = (flagByte & 0xF1u) | 0x01u;
    self->unk25 = 0;
    self->buffer = 0;
    self->unk30 = (self->unk30 & 0xFFFFFFEAu) | 0x0Au;
    self->unk34 &= 0xFCu;

    _ReadWriteBarrier();

    self->unk00 = vtbl_141a2d0e0;
    self->unk18 = vtbl_141a2d160;
    self->unk38 = a2;
    char* buf = (char*)&self->unk5C;
    self->buffer = buf;
    *buf = 0;
    return self;
}
