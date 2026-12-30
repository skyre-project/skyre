// GRectPacker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GRectPacker.h
#include "types/GRectPacker.h"
#include <stdint.h>
#include <intrin.h>
namespace {
// Struct_140e84800_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e84800_a1 {
    unsigned int width;                 // 00  src: GUESS (medium)
    unsigned int height;                 // 04  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
};
static_assert(sizeof(Struct_140e84800_a1) == 0xB8, "Struct_140e84800_a1 layout");
}

// sub_140e84800  name: GRectPacker::GRectPacker  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GRectPacker::GRectPacker: sets the size to 0x400 by 0x400 and the page arrays to empty; the glyph packer constructs its member with it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e84800: initializes two 0x400 fields and zeroes 20 qword slots at +0x18..+0xb0
void* GRectPacker::Construct_140e84800() {
    SKD_FN(140e84800);
    Struct_140e84800_a1* packer = (Struct_140e84800_a1*)this;
    packer->width = 0x400;
    packer->height = 0x400;
    packer->unk18 = 0;
    packer->unk20 = 0;
    _ReadWriteBarrier();
    packer->unk28 = 0;
    packer->unk30 = 0;
    _ReadWriteBarrier();
    packer->unk38 = 0;
    packer->unk40 = 0;
    _ReadWriteBarrier();
    packer->unk48 = 0;
    packer->unk50 = 0;
    _ReadWriteBarrier();
    packer->unk58 = 0;
    packer->unk60 = 0;
    _ReadWriteBarrier();
    packer->unk68 = 0;
    packer->unk70 = 0;
    _ReadWriteBarrier();
    packer->unk78 = 0;
    packer->unk80 = 0;
    _ReadWriteBarrier();
    packer->unk88 = 0;
    packer->unk90 = 0;
    _ReadWriteBarrier();
    packer->unk98 = 0;
    packer->unkA0 = 0;
    _ReadWriteBarrier();
    packer->unkA8 = 0;
    packer->unkB0 = 0;
    return packer;
}
