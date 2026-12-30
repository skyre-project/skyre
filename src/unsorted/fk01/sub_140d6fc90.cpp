// name: fk01Entry::fk01Entry  // src: GUESS (confidence: low) (constructor writing three vtables, flag bits, an embedded buffer at +0x1A3, and a double field)
// sub_140d6fc90: constructor initializing vtables, flags, embedded buffer pointer, and double field
#include <stdint.h>
#include <intrin.h>

// Opaque_140d6fc90_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d6fc90_a2;

namespace {
// Struct_140d6fc90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6fc90_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* owner;                        // 08  src: GUESS (medium)
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    void* unk18;                        // 18
    unsigned int flags;                 // 20  src: GUESS (medium)
    unsigned char styleFlags;                // 24  src: GUESS (low)
    unsigned char unk25;                // 25
    unsigned char flagByte;                // 26  src: GUESS (low)
    unsigned char _pad_27[0x1];
    void* buffer;                        // 28  src: GUESS (low)
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    double delay;                       // 38  src: GUESS (low)
    unsigned long long unk40;           // 40
    unsigned char _pad_48[0x15B];
    unsigned char inlineText[0x1];  // 1A3 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_140d6fc90_self) == 0x1A8, "Struct_140d6fc90_self layout");
}

extern "C" char vtbl_141a2cf60[];
extern "C" char vtbl_141a2d170[];
extern "C" char vtbl_141a2d1f0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d6fc90(Struct_140d6fc90_self* self, Opaque_140d6fc90_a2* owner /* src: GUESS (medium) */, double delay /* src: GUESS (medium) */) {
    self->owner = owner;
    self->vtbl = vtbl_141a2cf60;
    self->unk10 = 0;

    _ReadWriteBarrier();

    uint8_t flagByte = self->flagByte;
    self->flags = (self->flags & 0xFFFFFC21u) | 0x21u;
    self->styleFlags = (self->styleFlags & 0xA0u) | 0x20u;
    self->flagByte = (flagByte & 0xF1u) | 0x01u;
    self->unk25 = 0;
    self->vtbl = vtbl_141a2d170;
    self->unk18 = vtbl_141a2d1f0;

    char* buf = (char*)&self->inlineText;
    self->buffer = buf;
    self->delay = delay;
    self->unk30 = 0;
    self->unk40 = 0;
    *buf = 0;

    _ReadWriteBarrier();

    self->flags = (self->flags & 0xFFFFFFE6u) | 0x06u;
    return self;
}
