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

extern "C" void* sub_140b34180(hkResourceMap* a1, char a2) {
    *(void**)a1 = hkResourceMap_vftable;
    if (a2 & 1) {
        if (!(a2 & 4)) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* o = v->heap;
            o->blockFree(a1, 8);
            return a1;
        }
        ((void (*)(void*, int))crt_global_delete)(a1, 8);
    }
    return a1;
}
