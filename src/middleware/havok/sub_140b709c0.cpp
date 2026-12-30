// name: hkpConstraintCollisionFilter::hkpConstraintCollisionFilter  // src: HAVOK_SDK (between matched neighbours of the same object 0.654; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpConstraintCollisionFilter::hkpConstraintCollisionFilter(hkpCollisionFilter const *))
// sub_140b709c0: hkpPairCollisionFilter-style ctor; sets vtables, fields at +0x38/+0x48/+0x50/+0x54/+0x58, refs a2 if non-null.
#include "types/hkpPairCollisionFilter.h"
#include "global_names.h"

namespace {
// Struct_140b709c0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b709c0_a1 {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* hkpPairCollisionFilterVtbl;                        // 10  src: GUESS (medium)
    char* unk18;                        // 18
    char* unk20;                        // 20
    char* unk28;                        // 28
};
static_assert(sizeof(Struct_140b709c0_a1) == 0x30, "Struct_140b709c0_a1 layout");
}
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" char DAT_1419f2700[];
extern "C" char DAT_1419f2728[];
extern "C" char DAT_1419f2740[];
extern "C" char DAT_1419f2768[];
extern "C" char DAT_1419f2780[];

extern "C" hkpPairCollisionFilter* sub_140b709c0(hkpPairCollisionFilter* self /* src: GUESS (high) */, char* a2) {
    hkpCollisionFilter_ctor((char*)self);
    (*(char**)self) = hkpPairCollisionFilter_vftable;
    ((Struct_140b709c0_a1*)self)->hkpPairCollisionFilterVtbl = hkpPairCollisionFilter_vftable_10;
    ((Struct_140b709c0_a1*)self)->unk18 = hkpPairCollisionFilter_vftable_18;
    ((Struct_140b709c0_a1*)self)->unk20 = hkpPairCollisionFilter_vftable_20;
    ((Struct_140b709c0_a1*)self)->unk28 = hkpPairCollisionFilter_vftable_28;
    self->disabledPairs.elem = 0;
    self->disabledPairs.numElems = 0;
    self->disabledPairs.hashMod = 0xFFFFFFFFu;
    *(char**)&self->childFilter = a2;
    self->type = 5;
    if (a2)
        hkReferencedObject_AddReference(a2);
    return self;
}
