// name: GLongFormatter::GLongFormatter_Int  // src: GUESS (confidence: medium) (constructor for a signed 32-bit number with a buffer for the text)
// sub_140d6fd70: constructor initializing vtables, bitfield flags, and embedded buffer pointer
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140d6fd70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GLongFormatter at the same offsets
struct Struct_140d6fd70_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* pParentFmt;                        // 08
    unsigned char IsConverted;                // 10
    unsigned char _pad_11[0x7];
    void* unk18;                        // 18
    unsigned int formatBits;                 // 20  src: GUESS (medium)
    unsigned char fillChar;                // 24  src: GUESS (medium)
    unsigned char separatorChar;                // 25  src: GUESS (medium)
    unsigned char formatFlags;                // 26  src: GUESS (medium)
    unsigned char _pad_27[0x1];
    void* buffer;                        // 28  src: GUESS (low)
    unsigned int unk30;                 // 30
    unsigned char signFlags;                // 34  src: GUESS (low)
    unsigned char _pad_35[0x3];
    unsigned long long Value;  // 38
    unsigned char _pad_40[0x1C];
    unsigned char digitBuffer[0x4];  // 5C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6fd70_a1) == 0x60, "Struct_140d6fd70_a1 layout");
}

extern "C" char vtbl_141a2cf60[];
extern "C" char vtbl_141a2d0e0[];
extern "C" char vtbl_141a2d160[];

extern "C" void* sub_140d6fd70(Struct_140d6fd70_a1* self, void* parentFmt /* src: GUESS (medium) */, int initialNumber /* src: GUESS (medium) */) {
    self->pParentFmt = parentFmt;
    self->vtbl = vtbl_141a2cf60;
    self->IsConverted = 0;

    _ReadWriteBarrier();

    uint8_t unk26 = self->formatFlags;
    self->formatBits = (self->formatBits & 0xFFFFFC21u) | 0x21u;
    self->fillChar = (self->fillChar & 0xA0u) | 0x20u;
    self->formatFlags = (unk26 & 0xF1u) | 0x01u;
    self->separatorChar = 0;

    _ReadWriteBarrier();

    self->buffer = nullptr;
    self->unk30 = (self->unk30 & 0xFFFFFFEAu) | 0x0Au;

    _ReadWriteBarrier();

    self->vtbl = vtbl_141a2d0e0;
    self->unk18 = vtbl_141a2d160;
    self->signFlags = (self->signFlags & 0xFDu) | 0x01u;
    self->Value = (int64_t)initialNumber;

    _ReadWriteBarrier();

    char* buf = (char*)&self->digitBuffer;
    self->buffer = buf;
    *buf = 0;

    return self;
}
