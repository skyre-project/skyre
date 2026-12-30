// name: hkpCollisionFilter::~hkpCollisionFilter  // src: COMMONLIB (vtable slot 0x0: ~hkpCollisionFilter() override)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpCollisionFilter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b3ce30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b3ce30_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140b3ce30_self) == 0x30, "Struct_140b3ce30_self layout");
}

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1419e68c8[];
extern "C" char DAT_1419e6908[];
extern "C" char DAT_1419e68e0[];
extern "C" char DAT_1419e68b0[];
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpCollisionFilter* sub_140b3ce30(hkpCollisionFilter* self, char flags /* src: GUESS (high) */) {
    ((Struct_140b3ce30_self*)self)->unk28 = hkpRayCollidableFilter_vftable;
    ((Struct_140b3ce30_self*)self)->unk20 = hkpRayShapeCollectionFilter_vftable;
    ((Struct_140b3ce30_self*)self)->unk18 = hkpShapeCollectionFilter_vftable;
    ((Struct_140b3ce30_self*)self)->unk10 = hkpCollidableCollidableFilter_vftable;
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x48);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x48;
    else
        allocSize = w;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    obj->blockFree(self, allocSize);
    return self;
}
