// name: hkTrackerTypeTreeCache::~hkTrackerTypeTreeCache  // src: EXE (RTTI: slot 0 of hkTrackerTypeTreeCache's vtable, the deleting destructor)
// Constructs/initializes an object at this: sub-member inits, vtable store, optional TLS-dispatched release.
#include "types/hkTrackerTypeTreeCache.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" void hkStorageStringMap_int_hkContainerHeapAllocator_clear(char* a);  // 140abe6d0
extern "C" void hkFreeList_freeAllMemory(char* a);  // 140abba70
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkTrackerTypeTreeCache* sub_140abe600(hkTrackerTypeTreeCache* self, unsigned char flags) {
    hkCachedHashMap_dtor_b55b0((char*)&self->expressionTypeMap);
    hkCachedHashMap_dtor_b55b0((char*)&self->namedTypeMap);
    hkStorageStringMap_int_hkContainerHeapAllocator_clear((char*)&self->textMap);
    hkCachedHashMap_dtor_b55b0((char*)&self->textMap);
    hkFreeList_freeAllMemory((char*)&self->nodeFreeList);
    *(char**)self = hkBaseObject_vftable;
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0x170);
        return self;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSize == 0xFFFF)
        allocSize = 0x170;
    else
        allocSize = memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
