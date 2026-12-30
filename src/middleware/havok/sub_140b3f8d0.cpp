// name: hkpCollisionFilterList::hkpCollisionFilterList_140b3f8d0  // src: EXE (constructor, RTTI: sets the vtable of hkpCollisionFilterList)
// sub_140b3f8d0: hkpCollisionFilterList-style ctor; base ctor, five vtable stores, zeroed tail fields, returns this.
#include "types/hkpCollisionFilterList.h"
#include "global_names.h"

namespace {
// Struct_140b3f8d0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b3f8d0_a1 {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* hkpCollisionFilterListVtbl;                        // 10  src: GUESS (medium)
    char* unk18;                        // 18
    char* unk20;                        // 20
    char* unk28;                        // 28
};
static_assert(sizeof(Struct_140b3f8d0_a1) == 0x30, "Struct_140b3f8d0_a1 layout");
}
extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" char DAT_1419e99e8[];
extern "C" char DAT_1419e9a10[];
extern "C" char DAT_1419e9a28[];
extern "C" char DAT_1419e9a50[];
extern "C" char DAT_1419e9a68[];

extern "C" hkpCollisionFilterList* sub_140b3f8d0(hkpCollisionFilterList* self /* src: GUESS (high) */) {
    hkpCollisionFilter_ctor((char*)self);
    (*(char**)self) = hkpCollisionFilterList_vftable;
    ((Struct_140b3f8d0_a1*)self)->hkpCollisionFilterListVtbl = hkpCollisionFilterList_vftable_10;
    ((Struct_140b3f8d0_a1*)self)->unk18 = hkpCollisionFilterList_vftable_18;
    ((Struct_140b3f8d0_a1*)self)->unk20 = hkpCollisionFilterList_vftable_20;
    ((Struct_140b3f8d0_a1*)self)->unk28 = hkpCollisionFilterList_vftable_28;
    self->collisionFilters.data = 0;
    self->collisionFilters.size = 0;
    self->collisionFilters.capacityAndFlags = 0x80000000u;
    return self;
}
