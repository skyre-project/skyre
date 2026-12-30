// name: hkpMultiSphereTriangleAgent::~hkpMultiSphereTriangleAgent  // src: EXE (RTTI: slot 0 of hkpMultiSphereTriangleAgent's vtable, the deleting destructor)
// sub_140c88310: cloned from sub_140b3ae60 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140c88310: hkBaseObject-style dtor; sets vtable, frees via sized delete or TLS allocator vfunc.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpMultiSphereTriangleAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpMultiSphereTriangleAgent* sub_140c88310(hkpMultiSphereTriangleAgent* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x38);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0x38u : (unsigned int)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
