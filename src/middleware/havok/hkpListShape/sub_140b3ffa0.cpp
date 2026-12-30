// name: hkpListShape::hkpListShape  // src: HAVOK_SDK (between matched neighbours of the same object 0.638; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpListShape::hkpListShape(hkpShape const * const *,int,hkpShapeContainer::ReferencePolicy))
// sub_140b3ffa0: hkpListShape ctor-style init; base init, vtables, conditional array grow, sub_140b40a30 call, field resets.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b3ffa0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3ffa0_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* containerVtable;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned long long childInfo;           // 30  src: GUESS (medium)
    int childCount;                          // 38  src: GUESS (medium)
    unsigned int childCapacity;                 // 3C  src: GUESS (medium)
    int unk40;                          // 40
    unsigned char _pad_44[0x2C];
    unsigned long long enabledChildren;           // 70  src: GUESS (medium)
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
};
static_assert(sizeof(Struct_140b3ffa0_a1) == 0x90, "Struct_140b3ffa0_a1 layout");
}

struct ArrData;

extern "C" char DAT_1419eb078[];
extern "C" char DAT_1419eb0e8[];
extern "C" char DAT_1420bce08[];

extern "C" char* hkpShapeCollection_ctor(char* a, char* b, char* c);  // 140b49230
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkpListShape_setShapes(char* self, void* shapes, int numShapes, int*, int referencePolicy);  // 140b40a30

struct Opaque_140b3ffa0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_140b3ffa0(Struct_140b3ffa0_a1* self, Opaque_140b3ffa0_a2* shapeArray, int numShapes, int reference) {
    hkpShapeCollection_ctor((char*)self, (char*)9, nullptr);
    self->vtbl = hkpListShape_vftable;
    self->containerVtable = hkpListShape_vftable_20;
    self->childInfo = 0;
    self->childCount = 0;
    self->childCapacity = 0x80000000u;
    if ((int)(self->childCapacity & 0x3FFFFFFFu) < 4) {
        int cap2 = (int)(self->childCapacity & 0x3FFFFFFFu) * 2;
        int cnt = 4;
        if (cap2 > 4) cnt = cap2;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->childInfo, cnt, 0x20);
    }
    hkpListShape_setShapes((char*)self, shapeArray, numShapes, 0, reference);
    self->enabledChildren = -1;
    self->unk78 = -1;
    self->unk80 = -1;
    self->unk88 = -1;
    self->unk40 = 0;
    return (char*)self;
}
