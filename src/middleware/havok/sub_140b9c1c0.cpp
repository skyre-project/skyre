// name: hkpGroupCollisionFilter::~hkpGroupCollisionFilter  // src: EXE (RTTI: slot 0 of hkpGroupCollisionFilter's vtable, the deleting destructor)
// sub_140b9c1c0: init hkp ray-filter vtables on object; conditional free/TLS-dispatched release by flags
#include "types/hkpGroupCollisionFilter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b9c1c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9c1c0_self {
    unsigned char _pad_0[0x10];
    void* hkpCollidableCollidableFilterVtbl;                        // 10  src: GUESS (medium)
    void* hkpShapeCollectionFilterVtbl;                        // 18  src: GUESS (medium)
    void* hkpRayShapeCollectionFilterVtbl;                        // 20  src: GUESS (medium)
    void* hkpRayCollidableFilterVtbl;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9c1c0_self) == 0x30, "Struct_140b9c1c0_self layout");
}

extern "C" char DAT_1419e68c8[];
extern "C" char DAT_1419e6908[];
extern "C" char DAT_1419e68e0[];
extern "C" char DAT_1419e68b0[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpGroupCollisionFilter* sub_140b9c1c0(hkpGroupCollisionFilter* self, char flags) {
    ((Struct_140b9c1c0_self*)self)->hkpRayCollidableFilterVtbl = hkpRayCollidableFilter_vftable;
    ((Struct_140b9c1c0_self*)self)->hkpRayShapeCollectionFilterVtbl = hkpRayShapeCollectionFilter_vftable;
    ((Struct_140b9c1c0_self*)self)->hkpShapeCollectionFilterVtbl = hkpShapeCollectionFilter_vftable;
    ((Struct_140b9c1c0_self*)self)->hkpCollidableCollidableFilterVtbl = hkpCollidableCollidableFilter_vftable;
    *(void**)(self) = hkBaseObject_vftable;
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0xD0);
        return self;
    }
    unsigned short sizeField = self->memSizeAndFlags;
    unsigned int allocSize = (sizeField == 0xFFFF) ? 0xD0u : (unsigned int)sizeField;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
