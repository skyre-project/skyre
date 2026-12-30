// name: hkpConstrainedSystemFilter::hkpConstrainedSystemFilter  // src: HAVOK_SDK (between matched neighbours of the same object 0.964, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpConstrainedSystemFilter::hkpConstrainedSystemFilter(hkpCollisionFilter const *))
// sub_140ba5620: hkpConstrainedSystemFilter ctor (base ctor, store +0x50, set vtables, addref arg)
#include "types/hkpConstrainedSystemFilter.h"
#include "global_names.h"

namespace {
// Struct_140ba5620_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba5620_a1 {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    char* hkpConstrainedSystemFilterVtbl;                        // 10  src: GUESS (medium)
    char* unk18;                        // 18
    char* unk20;                        // 20
    char* unk28;                        // 28
    unsigned char _pad_30[0x18];
    char* unk48;  // 48
};
static_assert(sizeof(Struct_140ba5620_a1) == 0x50, "Struct_140ba5620_a1 layout");
}
extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" char DAT_1419fa490[];
extern "C" char DAT_1419fa4b8[];
extern "C" char DAT_1419fa4d0[];
extern "C" char DAT_1419fa4f8[];
extern "C" char DAT_1419fa510[];
extern "C" char DAT_1419fa528[];

extern "C" hkpConstrainedSystemFilter* sub_140ba5620(hkpConstrainedSystemFilter* self /* src: GUESS (high) */, char* a2) {
    hkpCollisionFilter_ctor((char*)self);
    *(char**)&self->otherFilter = a2;
    (*(char**)self) = hkpConstrainedSystemFilter_vftable;
    ((Struct_140ba5620_a1*)self)->hkpConstrainedSystemFilterVtbl = hkpConstrainedSystemFilter_vftable_10;
    ((Struct_140ba5620_a1*)self)->unk18 = hkpConstrainedSystemFilter_vftable_18;
    ((Struct_140ba5620_a1*)self)->unk20 = hkpConstrainedSystemFilter_vftable_20;
    ((Struct_140ba5620_a1*)self)->unk28 = hkpConstrainedSystemFilter_vftable_28;
    ((Struct_140ba5620_a1*)self)->unk48 = hkpConstrainedSystemFilter_vftable_48;
    if (a2)
        hkReferencedObject_AddReference(a2);
    return self;
}
