// GRectPacker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GRectPacker.h
#include "types/GRectPacker.h"
#include <stdint.h>
#include <intrin.h>
namespace {
// Struct_140e84800_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e84800_a1 {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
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
// sub_140e84800: initializes two 0x400 fields and zeroes 20 qword slots at +0x18..+0xb0
void* GRectPacker::Construct_140e84800() {
    SKD_FN(140e84800);
    Struct_140e84800_a1* a1 = (Struct_140e84800_a1*)this;
    a1->unk00 = 0x400;
    a1->unk04 = 0x400;
    a1->unk18 = 0;
    a1->unk20 = 0;
    _ReadWriteBarrier();
    a1->unk28 = 0;
    a1->unk30 = 0;
    _ReadWriteBarrier();
    a1->unk38 = 0;
    a1->unk40 = 0;
    _ReadWriteBarrier();
    a1->unk48 = 0;
    a1->unk50 = 0;
    _ReadWriteBarrier();
    a1->unk58 = 0;
    a1->unk60 = 0;
    _ReadWriteBarrier();
    a1->unk68 = 0;
    a1->unk70 = 0;
    _ReadWriteBarrier();
    a1->unk78 = 0;
    a1->unk80 = 0;
    _ReadWriteBarrier();
    a1->unk88 = 0;
    a1->unk90 = 0;
    _ReadWriteBarrier();
    a1->unk98 = 0;
    a1->unkA0 = 0;
    _ReadWriteBarrier();
    a1->unkA8 = 0;
    a1->unkB0 = 0;
    return a1;
}
