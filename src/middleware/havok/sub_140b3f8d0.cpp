// name: hkpCollisionFilterList::hkpCollisionFilterList_140b3f8d0  // src: EXE (constructor, RTTI: sets the vtable of hkpCollisionFilterList)
// sub_140b3f8d0: hkpCollisionFilterList-style ctor; base ctor, five vtable stores, zeroed tail fields, returns this.
#include "types/hkpCollisionFilterList.h"

namespace {
// Struct_140b3f8d0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b3f8d0_a1 {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* unk10;                        // 10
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

extern "C" hkpCollisionFilterList* sub_140b3f8d0(hkpCollisionFilterList* a1) {
    hkpCollisionFilter_ctor((char*)a1);
    (*(char**)a1) = DAT_1419e99e8;
    ((Struct_140b3f8d0_a1*)a1)->unk10 = DAT_1419e9a10;
    ((Struct_140b3f8d0_a1*)a1)->unk18 = DAT_1419e9a28;
    ((Struct_140b3f8d0_a1*)a1)->unk20 = DAT_1419e9a50;
    ((Struct_140b3f8d0_a1*)a1)->unk28 = DAT_1419e9a68;
    a1->collisionFilters.data = 0;
    a1->collisionFilters.size = 0;
    a1->collisionFilters.capacityAndFlags = 0x80000000u;
    return a1;
}
