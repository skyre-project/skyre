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

extern "C" char* sub_140b33e80(hkContainerResourceMap* a1, char a2) {
    hkCachedHashMap_dtor_b55b0((char*)&a1->resources);
    (*(void**)a1) = hkResourceMap_vftable;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = tls->heap;
            obj->blockFree(a1, 0x20);
            return (char*)a1;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)a1, 0x20);
    }
    return (char*)a1;
}
