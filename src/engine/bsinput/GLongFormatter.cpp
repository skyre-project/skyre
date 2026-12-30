// GLongFormatter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GLongFormatter.h
#include "types/GLongFormatter.h"
#include "types/Struct_140e37ca0.h"
#include <stdint.h>
#include <intrin.h>
namespace {
// Struct_140d6fdf0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6fdf0_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* pParentFmt;                        // 08  src: GUESS (low) (field of GLongFormatter)
    unsigned char IsConverted;                // 10  src: GUESS (low) (field of GLongFormatter)
    unsigned char _pad_11[0x7];
    void* unk18;                        // 18
    unsigned int formatFlags;                 // 20  src: GUESS (low)
    unsigned char unk24;                // 24
    unsigned char separatorAndSign;                // 25  src: GUESS (low) (field of GLongFormatter)
    unsigned char isUpperCase;                // 26  src: GUESS (low) (field of GLongFormatter)
    unsigned char _pad_27[0x1];
    void* buffer;                        // 28  src: GUESS (low)
    unsigned int stringFlags;                 // 30  src: GUESS (low)
    unsigned char unk34;                // 34
    unsigned char _pad_35[0x3];
    unsigned long long capacity;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x1C];
    unsigned char inlineBuffer[0x1];  // 5C only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6fdf0_a1) == 0x60, "Struct_140d6fdf0_a1 layout");
}
extern "C" char vtbl_141a2cf60[];
extern "C" char vtbl_141a2d0e0[];
extern "C" char vtbl_141a2d160[];

// sub_140d6fdf0  name: GLongFormatter::GLongFormatter  // src: GUESS (confidence: medium) (constructs the number formatter GMsgFormat::FormatD1 uses: sets the default flags, the number and its buffer)
// sub_140d6fdf0: constructs object with secondary vtable at +0x18 and inline buffer at +0x5C
void* GLongFormatter::Construct_140d6fdf0(Struct_140e37ca0* owner /* src: GUESS (low) */, unsigned int capacity /* src: GUESS (low) */) {
    SKD_FN(140d6fdf0);
    Struct_140d6fdf0_a1* self = (Struct_140d6fdf0_a1*)this;
    self->pParentFmt = owner;
    self->vtbl = vtbl_141a2cf60;
    self->IsConverted = 0;
    _ReadWriteBarrier();

    uint8_t unk26 = self->isUpperCase;
    self->formatFlags = (self->formatFlags & 0xFFFFFC21u) | 0x21u;
    self->unk24 = (self->unk24 & 0xA0u) | 0x20u;
    self->isUpperCase = (unk26 & 0xF1u) | 0x01u;
    self->separatorAndSign = 0;

    self->buffer = 0;
    self->stringFlags = (self->stringFlags & 0xFFFFFFEAu) | 0x0Au;
    self->unk34 &= 0xFCu;
    _ReadWriteBarrier();

    self->vtbl = vtbl_141a2d0e0;
    self->unk18 = vtbl_141a2d160;
    self->capacity = capacity;
    char* buf = (char*)&self->inlineBuffer;
    self->buffer = buf;
    *buf = 0;
    return self;
}
