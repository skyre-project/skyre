// name: fk09::fk09  // src: GUESS (confidence: low) (sets primary and secondary vtables at +0x00 and +0x18, zeroes fields, stores a2 at +0x38, and points)
// sub_140d700e0: constructor initializing vtables, bitfield flags, and inline buffer
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140d700e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d700e0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long owner;           // 08  src: GUESS (low)
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    void* unk18;                        // 18
    unsigned int flags;                 // 20  src: GUESS (medium)
    unsigned char styleFlags;                // 24  src: GUESS (low)
    unsigned char unk25;                // 25
    unsigned char flagByte;                // 26  src: GUESS (low)
    unsigned char _pad_27[0x1];
    void* buffer;                        // 28  src: GUESS (low)
    unsigned int numberFlags;                 // 30  src: GUESS (low)
    unsigned char boolFlags;                // 34  src: GUESS (low)
    unsigned char _pad_35[0x3];
    unsigned long long number;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x1C];
    unsigned char inlineText[0x1];  // 5C only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_140d700e0_self) == 0x60, "Struct_140d700e0_self layout");
}

extern "C" char vtbl_141a2cf60[];
extern "C" char vtbl_141a2d0e0[];
extern "C" char vtbl_141a2d160[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140d700e0(Struct_140d700e0_self* self, unsigned int a2) {
    self->vtbl = vtbl_141a2cf60;
    self->owner = 0;
    self->unk10 = 0;

    uint8_t flagByte = self->flagByte;
    self->flags = (self->flags & 0xFFFFFC21u) | 0x21u;
    self->styleFlags = (self->styleFlags & 0xA0u) | 0x20u;
    self->flagByte = (flagByte & 0xF1u) | 0x01u;
    self->unk25 = 0;
    self->buffer = 0;
    self->numberFlags = (self->numberFlags & 0xFFFFFFEAu) | 0x0Au;
    self->boolFlags &= 0xFCu;

    _ReadWriteBarrier();

    self->vtbl = vtbl_141a2d0e0;
    self->unk18 = vtbl_141a2d160;
    self->number = a2;
    char* buf = (char*)&self->inlineText;
    self->buffer = buf;
    *buf = 0;
    return self;
}
