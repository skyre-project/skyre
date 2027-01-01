// name: hkTrackerTypeTreeCache::~hkTrackerTypeTreeCache  // src: EXE (RTTI: slot 0 of hkTrackerTypeTreeCache's vtable, the deleting destructor)
// Constructs/initializes an object at this: sub-member inits, vtable store, optional TLS-dispatched release.
#include "types/hkTrackerTypeTreeCache.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" void hkStorageStringMap_int_hkContainerHeapAllocator_clear(char* a);  // 140abe6d0
extern "C" void hkFreeList_freeAllMemory(char* a);  // 140abba70
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkTrackerTypeTreeCache* sub_140abe600(hkTrackerTypeTreeCache* self, unsigned flags) throw(...) {
    hkCachedHashMap_dtor_b55b0((char*)&self->expressionTypeMap);
    hkCachedHashMap_dtor_b55b0((char*)&self->namedTypeMap);
    hkStorageStringMap_int_hkContainerHeapAllocator_clear((char*)&self->textMap);
    hkCachedHashMap_dtor_b55b0((char*)&self->textMap);
    hkFreeList_freeAllMemory((char*)&self->nodeFreeList);
    *(char**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x170);
    return self;
}
