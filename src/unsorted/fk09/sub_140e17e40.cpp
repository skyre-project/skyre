// name: GRefCountBase_Ctor  // src: GUESS (confidence: low) (Scaleform-style ctor, refcount at +0x08 and +0x50, two vtables, self-pointer at +0x58; owning class )
// sub_140e17e40: Scaleform GRefCountBase-derived object constructor
#include <intrin.h>
#include <stdint.h>
struct Opaque_140e17e40_baseVtbl;

namespace {
// Struct_140e17e40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e17e40_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char unk28[0x8];           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    void* unk48;                        // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
    void* unk58;  // 58
    unsigned char _pad_60[0x10];
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned char _pad_88[0x18];
    unsigned int unkA0;  // A0
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_140e17e40_a1) == 0xA8, "Struct_140e17e40_a1 layout");
}

namespace {
// Struct_140e17e40_sub28: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e17e40_sub28 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140e17e40_sub28) == 0x20, "Struct_140e17e40_sub28 layout");
}

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3dfc8[];
extern "C" char vtbl_141a3dfd0[];

extern "C" void* sub_140e17e40(Struct_140e17e40_a1* a1) {
    Opaque_140e17e40_baseVtbl* baseVtbl = (Opaque_140e17e40_baseVtbl*)(vtbl_1418ef390);
    a1->unk00 = baseVtbl;
    _ReadWriteBarrier();
    a1->unk00 = vtbl_141a3dfd0;
    a1->unk08 = 1;
    a1->unk10 = 0;
    a1->unk18 = 0;
    a1->unk20 = 0;

    Struct_140e17e40_sub28* sub28 = (Struct_140e17e40_sub28*)&a1->unk28;
    a1->unk30 = 0;
    a1->unk38 = 0;
    a1->unk40 = 0;
    _ReadWriteBarrier();
    sub28->unk00 = 0;
    sub28->unk08 = 0;
    sub28->unk10 = 0;
    sub28->unk18 = 0;

    a1->unk48 = baseVtbl;
    _ReadWriteBarrier();
    a1->unk48 = vtbl_141a3dfc8;
    a1->unk50 = 1;
    a1->unk58 = sub28;

    a1->unk70 = 0;
    a1->unk78 = 0;
    a1->unk80 = 0;
    a1->unkA0 = 0;
    return a1;
}
