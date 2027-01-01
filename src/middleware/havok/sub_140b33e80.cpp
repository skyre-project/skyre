// name: hkContainerResourceMap::~hkContainerResourceMap  // src: EXE (RTTI: slot 1 of hkContainerResourceMap's vtable, the deleting destructor)
#include "types/hkContainerResourceMap.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1419e6638[];
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" char* sub_140b33e80(hkContainerResourceMap* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    hkCachedHashMap_dtor_b55b0((char*)&self->resources);
    (*(void**)self) = hkResourceMap_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tls->heap;
            obj->blockFree(self, 0x20);
            return (char*)self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x20);
    }
    return (char*)self;
}
