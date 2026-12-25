// name: BSEventOnFalseToTrueModifier::BSEventOnFalseToTrueModifier  // src: GUESS (confidence: low) (writes two vtables in sequence base then derived, initializes fields and a sub-object, returns this)
// sub_140bb7840: BSEventOnFalseToTrueModifier-style ctor (hkbNode base vtable, then derived vtable); returns this.
#include "global_names.h"  // global names

namespace {
// Struct_140bb7840_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb7840_self {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    long long unk18;                    // 18
    int unk20;                          // 20
    int unk24;                          // 24
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x7];
    long long unk30;                    // 30
    unsigned char unk38[0x8];           // 38
    unsigned short unk40;               // 40
    unsigned char unk42;                // 42
    unsigned char _pad_43[0x5];
    unsigned char unk48;  // 48
    unsigned char _pad_49[0x7];
    unsigned short unk50;  // 50
    unsigned char _pad_52[0x6];
    int unk58;  // 58
    unsigned char _pad_5C[0x4];
    long long unk60;                    // 60
    unsigned short unk68;               // 68
    unsigned char _pad_6A[0x6];
    int unk70;  // 70
    unsigned char _pad_74[0x4];
    long long unk78;                    // 78
    unsigned short unk80;               // 80
    unsigned char _pad_82[0x6];
    int unk88;  // 88
    unsigned char _pad_8C[0x4];
    long long unk90;                    // 90
    unsigned short unk98;               // 98
    unsigned char unk9A;                // 9A
    unsigned char _pad_9B[0x5];
};
static_assert(sizeof(Struct_140bb7840_self) == 0xA0, "Struct_140bb7840_self layout");
}
extern "C" char* hkStringPtr_ctor_a76c0(void* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a04380[];

extern "C" __int64 sub_140bb7840(__int64 thisPtr /* src: GUESS (medium) */) {
    Struct_140bb7840_self* self = (Struct_140bb7840_self*)thisPtr;  // src: GUESS (low)
    self->unk08 = 0x1ffff;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk24 = 0x80000000;
    self->unk28 = 0;
    // base-class vtable is installed first; it is overwritten by the derived vtable below
    self->unk00 = hkbNode_vftable;
    self->unk30 = 0;
    hkStringPtr_ctor_a76c0(&self->unk38);
    self->unk40 = 0xFFFF;
    self->unk42 = 0;
    self->unk48 = 1;
    self->unk00 = BSEventOnFalseToTrueModifier_vftable;
    self->unk50 = 0;
    self->unk58 = -1;
    self->unk60 = 0;
    self->unk68 = 0;
    self->unk70 = -1;
    self->unk78 = 0;
    self->unk80 = 0;
    self->unk88 = -1;
    self->unk90 = 0;
    // set bit 1 in the qword at +0x30 (flag word)
    *(unsigned long long*)&self->unk30 |= 2ULL;
    self->unk98 = 0;
    self->unk9A = 0;
    return thisPtr;  // src: GUESS (low)
}
