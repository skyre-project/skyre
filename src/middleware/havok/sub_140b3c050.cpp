// name: hkpGroupFilter::hkpGroupFilter  // src: HAVOK_SDK (similar code, object vote 0.808; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpGroupFilter::hkpGroupFilter(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpGroupFilter-style constructor: base ctor, 5 vptr stores, 0x20-dword fill, returns this
#include "types/hkpGroupFilter.h"
#include "global_names.h"

namespace {
// Struct_140b3c050_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b3c050_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* hkpGroupFilterVtbl;                        // 10  src: GUESS (medium)
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140b3c050_a1) == 0x30, "Struct_140b3c050_a1 layout");
}
extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" char DAT_1419e72f0[];
extern "C" char DAT_1419e7320[];
extern "C" char DAT_1419e7338[];
extern "C" char DAT_1419e7360[];
extern "C" char DAT_1419e7378[];

extern "C" hkpGroupFilter* sub_140b3c050(hkpGroupFilter* self) {
    hkpCollisionFilter_ctor((char*)self);
    self->type = 2;
    (*(void**)self) = hkpGroupFilter_vftable;
    unsigned* cursor = &self->collisionLookupTable[0];
    unsigned remaining = 0x20;
    ((Struct_140b3c050_a1*)self)->hkpGroupFilterVtbl = hkpGroupFilter_vftable_10;
    ((Struct_140b3c050_a1*)self)->unk18 = hkpGroupFilter_vftable_18;
    ((Struct_140b3c050_a1*)self)->unk20 = hkpGroupFilter_vftable_20;
    ((Struct_140b3c050_a1*)self)->unk28 = hkpGroupFilter_vftable_28;
    while (remaining) {
        *cursor++ = 0xFFFFFFFFu;
        --remaining;
    }
    self->nextFreeSystemGroup = 0;
    return self;
}
