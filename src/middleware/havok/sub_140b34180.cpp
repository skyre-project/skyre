// name: hkResourceMap::~hkResourceMap  // src: EXE (RTTI: slot 1 of hkResourceMap's vtable, the deleting destructor)
// hkResourceMap ctor (sets vtable; optional TLS-dispatched or direct free of size 8), returns this
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkResourceMap.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1419e6638[];

extern "C" void* sub_140b34180(hkResourceMap* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *(void**)self = hkResourceMap_vftable;
    if (flags & 1) {
        if (!(flags & 4)) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* o = v->heap;
            o->blockFree(self, 8);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 8);
    }
    return self;
}
