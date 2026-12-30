// name: GLongFormatter::GLongFormatter_Int64  // src: GUESS (confidence: medium) (constructor for a 64-bit number with a buffer for the text)
// sub_140d702d0: constructor of a stack object with an inline text buffer at +0x5c and a 64-bit argument at +0x38
// (twin of sub_140d6fef0, which takes the argument as an unsigned int; called with the loop index by sub_140d6db70
// before sub_140d71240 / sub_140d72900). From the retail asm (fk09 draft checked line by line).
#include "types/GLongFormatter.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140d702d0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d702d0_a1 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x3C];
    unsigned char textBuffer[0x4];  // 5C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d702d0_a1) == 0x60, "Struct_140d702d0_a1 layout");
}

extern "C" char vtbl_141a2cf60[];
extern "C" char vtbl_141a2d0e0[];
extern "C" char vtbl_141a2d160[];

extern "C" GLongFormatter* sub_140d702d0(GLongFormatter* self, void* val /* src: GUESS (low) */) {
    (*(void**)self) = vtbl_141a2cf60;
    self->pParentFmt = 0;
    self->IsConverted = 0;

    uint8_t unk26 = self->isUpperCase;
    self->formatFlags = (self->formatFlags & 0xFFFFFC21u) | 0x21u;
    self->unk24 = (self->unk24 & 0xA0u) | 0x20u;
    self->isUpperCase = (unk26 & 0xF1u) | 1u;
    self->separatorAndSign = 0;

    self->textStart = 0;
    self->radix = (self->radix & 0xFFFFFFEAu) | 0xAu;
    self->unk34 = (self->unk34 & 0xFEu) | 2u;
    _ReadWriteBarrier();

    (*(void**)self) = vtbl_141a2d0e0;
    (self->unk18) = vtbl_141a2d160;
    char* buf = (char*)((Struct_140d702d0_a1*)self)->textBuffer;
    self->textStart = buf;
    *(void**)&self->Value = val;
    *buf = 0;
    return self;
}
