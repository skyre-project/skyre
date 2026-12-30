// name: hkpConstraintChainInstance::~hkpConstraintChainInstance  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor)
// hkpConstraintChainInstance ctor: null-checked, base vtable, fields, member ctor at +0x50, derived vtable.
#include "global_names.h"  // global names

namespace {
// Struct_140b50d60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b50d60_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    void* entries;                        // 40  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
    unsigned char name[0x18];          // 50  src: GUESS (low) (field of hkpConstraintChainInstance)
    unsigned int uid;                 // 68  src: GUESS (low) (field of hkpConstraintChainInstance)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140b50d60_self) == 0x70, "Struct_140b50d60_self layout");
}
extern "C" char DAT_1419f2628[];
extern "C" char DAT_1419f3bf0[];
extern "C" char* hkStringPtr_ctor_a77c0(void* subobj /* src: GUESS (medium) */);  // 140aa77c0

extern "C" void sub_140b50d60(Struct_140b50d60_self* self /* src: GUESS (high) */) {
    if (self) {
        self->vtbl = hkpConstraintInstance_vftable;
        self->entries = 0;
        self->capacityAndFlags = 0x80000000;
        hkStringPtr_ctor_a77c0(&self->name);
        self->uid = 0xFFFFFFF0;
        self->vtbl = hkpConstraintChainInstance_vftable;
    }
}
