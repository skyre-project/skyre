// name: hkTrackerLayoutCalculator::hkTrackerLayoutCalculator  // src: LE_MAP (??0hkTrackerLayoutCalculator@@QAE@PAVhkTrackerTypeTreeCache@@@Z, matched by unique string "hkStorageStringMap")
// sub_140ac3660: hkTrackerLayoutCalculator ctor; registers hk* layout handlers via TLS allocator.
#include "types/hkMemoryAllocator.h"
#include "types/hkTrackerTypeTreeCache.h"
#include "types/hkTrackerLayoutCalculator.h"
#include <windows.h>
#include <stdint.h>
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names
#include "types/hkMemoryRouter.h"

namespace {
// Struct_hkNewHandler_hkNewHandler: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkNewHandler_hkNewHandler {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

struct RefObj;

extern "C" char DAT_1419c0580[];
extern "C" char DAT_1419c05a0[];
extern "C" char DAT_1419c05d8[];
extern "C" char DAT_1419c0610[];
extern "C" char DAT_1419c0648[];
extern "C" char DAT_1419c0680[];
extern "C" unsigned int DAT_14325a844;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" void hkTrackerLayoutCalculator_addHandler(void* self, const char* name, void* h);  // 140ac24c0

namespace {
__forceinline char* hkNewHandler(void* vt) {
    char* tls = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = (hkMemoryAllocator*)(*(char**)&((hkMemoryRouter*)tls)->heap);
    char* p = (char*)mm->blockAlloc(0x10);
    ((Struct_hkNewHandler_hkNewHandler*)p)->unk08 = 0x1ffff;
    *(void**)p = vt;
    return p;
}
}

extern "C" void* sub_140ac3660(hkTrackerLayoutCalculator* calc /* src: GUESS (high) */, hkTrackerTypeTreeCache* typeCache /* name src: FO4_PDB */ /* src: FO4_PDB */) {
    hkTrackerLayoutCalculator* self = calc;
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkTrackerLayoutCalculator_vftable;
    self->layoutMap.elem = 0;
    self->layoutMap.numElems = 0;
    self->layoutMap.hashMod = 0xffffffff;
    self->reportedType.elem = 0;
    self->reportedType.numElems = 0;
    self->reportedType.hashMod = 0xffffffff;
    if (typeCache)
        typeCache->AddReference();
    self->typeCache = typeCache;
    hkCachedHashMap_ctor_b5560((void**)(&self->handlers));
    self->sizeMap.elem = 0;
    self->sizeMap.numElems = 0;
    self->sizeMap.hashMod = 0xffffffff;

    char* h = hkNewHandler(hkTrackerArrayLayoutHandler_vftable);
    hkTrackerLayoutCalculator_addHandler(self, "hkArray", h);
    hkTrackerLayoutCalculator_addHandler(self, "hkInplaceArray", h);
    hkReferencedObject_RemoveReference((RefObj*)h);

    h = hkNewHandler(hkTrackerRefPtrLayoutHandler_vftable);
    hkTrackerLayoutCalculator_addHandler(self, "hkRefPtr", h);
    hkReferencedObject_RemoveReference((RefObj*)h);

    h = hkNewHandler(hkTrackerStringPtrLayoutHandler_vftable);
    hkTrackerLayoutCalculator_addHandler(self, "hkStringPtr", h);
    hkReferencedObject_RemoveReference((RefObj*)h);

    h = hkNewHandler(hkTrackerCachedHashMapLayoutHandler_vftable);
    hkTrackerLayoutCalculator_addHandler(self, "hkCachedHashMap", h);
    hkReferencedObject_RemoveReference((RefObj*)h);

    h = hkNewHandler(hkTrackerStringMapLayoutHandler_vftable);
    hkTrackerLayoutCalculator_addHandler(self, "hkStringMap", h);
    hkTrackerLayoutCalculator_addHandler(self, "hkStorageStringMap", h);
    hkReferencedObject_RemoveReference((RefObj*)h);
    return calc;
}
