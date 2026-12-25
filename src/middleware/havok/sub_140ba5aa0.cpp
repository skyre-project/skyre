// name: hkpDisableEntityCollisionFilter::hkpDisableEntityCollisionFilter  // src: EXE (constructor, RTTI: sets the vtable of hkpDisableEntityCollisionFilter)
// hkpDisableEntityCollisionFilter constructor: base ctor, vtable install, field init, returns this.
#include "types/hkpDisableEntityCollisionFilter.h"

namespace {
// Struct_140ba5aa0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba5aa0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned char _pad_30[0x18];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_140ba5aa0_a1) == 0x50, "Struct_140ba5aa0_a1 layout");
}
extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" char DAT_1419fa5a8[];
extern "C" char DAT_1419fa5d0[];
extern "C" char DAT_1419fa5e8[];
extern "C" char DAT_1419fa610[];
extern "C" char DAT_1419fa628[];
extern "C" char DAT_1419fa640[];

extern "C" hkpDisableEntityCollisionFilter* sub_140ba5aa0(hkpDisableEntityCollisionFilter* a1) {
    hkpCollisionFilter_ctor((char*)a1);
    *(void**)(a1) = DAT_1419fa5a8;
    ((Struct_140ba5aa0_a1*)a1)->unk10 = DAT_1419fa5d0;
    ((Struct_140ba5aa0_a1*)a1)->unk18 = DAT_1419fa5e8;
    ((Struct_140ba5aa0_a1*)a1)->unk20 = DAT_1419fa610;
    ((Struct_140ba5aa0_a1*)a1)->unk28 = DAT_1419fa628;
    ((Struct_140ba5aa0_a1*)a1)->unk48 = DAT_1419fa640;
    a1->disabledEntities.data = 0;
    a1->disabledEntities.size = 0;
    a1->disabledEntities.capacityAndFlags = 0x80000000u;
    return a1;
}
