// name: GLongFormatter::GLongFormatter_UInt  // src: GUESS (confidence: medium) (constructor for an unsigned 32-bit number with a buffer for the text)
// sub_140d6fef0: constructor initializing vtables, bitfield flags, and embedded string buffer
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140d6fef0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GLongFormatter at the same offsets
struct Struct_140d6fef0_a1 {
    void* unk00;                        // 00
    void* pParentFmt;                        // 08
    unsigned char IsConverted;                // 10
    unsigned char _pad_11[0x7];
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned char unk24;                // 24
    unsigned char unk25;                // 25
    unsigned char unk26;                // 26
    unsigned char _pad_27[0x1];
    void* buffer;                        // 28  src: GUESS (low)
    unsigned int unk30;                 // 30
    unsigned char unk34;                // 34
    unsigned char _pad_35[0x3];
    unsigned long long Value;  // 38
    unsigned char _pad_40[0x1C];
    unsigned char unk5C[0x4];  // 5C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d6fef0_a1) == 0x60, "Struct_140d6fef0_a1 layout");
}

extern "C" char vtbl_141a2cf60[];
extern "C" char vtbl_141a2d0e0[];
extern "C" char vtbl_141a2d160[];

extern "C" void* sub_140d6fef0(Struct_140d6fef0_a1* self, void* parentFmt /* src: GUESS (medium) */, unsigned int idx /* src: GUESS (low) */) {
    self->pParentFmt = parentFmt;
    self->unk00 = vtbl_141a2cf60;
    self->IsConverted = 0;
    _ReadWriteBarrier();

    self->unk20 = (self->unk20 & 0xFFFFFC21u) | 0x21u;
    self->unk24 = (self->unk24 & 0xA0u) | 0x20u;
    self->unk26 = (self->unk26 & 0xF1u) | 0x01u;
    self->unk25 = 0;
    self->buffer = 0;
    self->unk30 = (self->unk30 & 0xFFFFFFEAu) | 0x0Au;
    self->unk34 &= 0xFCu;
    _ReadWriteBarrier();

    self->unk00 = vtbl_141a2d0e0;
    self->unk18 = vtbl_141a2d160;
    self->Value = idx;

    char* buf = (char*)&self->unk5C;
    self->buffer = buf;
    *buf = 0;

    return self;
}
