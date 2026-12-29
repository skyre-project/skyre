// BSMemStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMemStream.h
#include "types/BSMemStream.h"
#include <stdint.h>
#include <intrin.h>
namespace {
}
extern "C" char vtbl_141a2cf60[];
extern "C" char vtbl_141a2d0e0[];
extern "C" char vtbl_141a2d160[];

// sub_140d701e0  name: BSMemStream::BSMemStream  // src: GUESS (confidence: medium) (in-place constructor sets vtables, zeroes fields, stores capacity and an inline buffer at self+0x5C)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140d701e0: in-place buffer stream constructor
void* BSMemStream::Construct_140d701e0(unsigned int cap) {
    SKD_FN(140d701e0);
    BSMemStream* self = this;
    self->vtbl = vtbl_141a2cf60;
    self->unk08 = 0;
    self->unk10 = 0;

    uint8_t flagsByte = self->unk26;
    self->unk20 = (self->unk20 & 0xFFFFFC21u) | 0x21u;
    self->unk24 = (self->unk24 & 0xA0u) | 0x20u;
    self->unk26 = (flagsByte & 0xF1u) | 0x01u;
    self->unk25 = 0;
    self->buffer = 0;
    self->unk30 = (self->unk30 & 0xFFFFFFEAu) | 0x0Au;
    self->unk34 &= 0xFCu;

    _ReadWriteBarrier();

    self->vtbl = vtbl_141a2d0e0;
    self->secondaryVtbl = vtbl_141a2d160;
    self->capacity = cap;
    char* buf = (char*)&self->inlineBuffer;
    self->buffer = buf;
    *buf = 0;
    return self;
}
