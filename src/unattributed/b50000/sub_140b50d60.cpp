// name: hkpConstraintChainInstance::~hkpConstraintChainInstance  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// hkpConstraintChainInstance ctor: null-checked, base vtable, fields, member ctor at +0x50, derived vtable.
#include "global_names.h"  // global names

namespace {
// Struct_140b50d60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b50d60_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* unk40;                        // 40
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
    unsigned char unk50[0x18];          // 50
    unsigned int unk68;                 // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140b50d60_self) == 0x70, "Struct_140b50d60_self layout");
}
extern "C" char DAT_1419f2628[];
extern "C" char DAT_1419f3bf0[];
extern "C" char* hkStringPtr_ctor_a77c0(void* subobj /* src: GUESS (medium) */);  // 140aa77c0

extern "C" void sub_140b50d60(Struct_140b50d60_self* self /* src: GUESS (high) */) {
    if (self) {
        self->unk00 = hkpConstraintInstance_vftable;
        self->unk40 = 0;
        self->unk48 = 0x80000000;
        hkStringPtr_ctor_a77c0(&self->unk50);
        self->unk68 = 0xFFFFFFF0;
        self->unk00 = hkpConstraintChainInstance_vftable;
    }
}
