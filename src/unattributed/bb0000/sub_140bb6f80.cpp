// name: InitDefaultState  // src: GUESS (confidence: low) (in-place initializer that writes default field values and two vtable pointers at self)
#include "global_names.h"  // global names

namespace {
// Struct_140bb6f80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb6f80_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char unk28;                // 28
    unsigned char _pad_29[0x7];
    unsigned long long unk30;           // 30
    unsigned char name[0x8];           // 38  src: GUESS (medium)
    unsigned short unk40;               // 40
    unsigned char unk42;                // 42
    unsigned char _pad_43[0x5];
    unsigned char unk48;  // 48
    unsigned char _pad_49[0x7];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
    unsigned long long unk58;           // 58
    unsigned int unk60;                 // 60
    unsigned char _pad_64[0x4];
    unsigned long long unk68;           // 68
    unsigned short unk70;               // 70
    unsigned char unk72;                // 72
    unsigned char _pad_73[0x1];
    unsigned int unk74;                 // 74
    unsigned char unk78;                // 78
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_140bb6f80_self) == 0x80, "Struct_140bb6f80_self layout");
}
extern "C" char* hkStringPtr_ctor_a76c0(void* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a04088[];

// Initializes an object in place: sets default field values and vtable pointers.
extern "C" char* sub_140bb6f80(Struct_140bb6f80_self* self /* src: GUESS (medium) */) {
    self->unk08 = 0x1FFFF;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk24 = 0x80000000;
    self->unk28 = 0;
    self->vtbl = hkbNode_vftable;
    self->unk30 = 0;
    hkStringPtr_ctor_a76c0(&self->name);  // src: GUESS (low)
    self->unk40 = 0xFFFF;
    self->unk42 = 0;
    self->unk48 = 1;
    self->vtbl = BSEventEveryNEventsModifier_vftable;
    self->unk50 = 0xFFFFFFFF;
    self->unk58 = 0;
    self->unk60 = 0xFFFFFFFF;
    self->unk68 = 0;
    self->unk70 = 0x101;
    self->unk72 = 0;
    self->unk30 |= 3ULL;
    self->unk74 = 0;
    self->unk78 = 1;
    return (char*)self;  // src: GUESS (low)
}
