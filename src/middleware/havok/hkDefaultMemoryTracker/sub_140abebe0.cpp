// name: hkDefaultMemoryTracker::hkDefaultMemoryTracker  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 3 matched callees agree; declared hkDefaultMemoryTracker::hkDefaultMemoryTracker(hkMemoryAllocator *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140abebe0: constructor for hkDefaultMemoryTracker-style object; inits fields, sub-objects, critical section, and 0x1b-entry table.
#include "types/hkMemoryAllocator.h"
#include "types/hkDefaultMemoryTracker.h"
#include "global_names.h"
extern "C" char DAT_1419c0360[];
extern "C" char DAT_1419c0050[];
extern "C" void hkFreeList_ctor(void*, unsigned, int, unsigned, void*, void*);  // 140abb9a0
extern "C" void hkCachedHashMap_ctor_beea0(void*, unsigned char);  // 140abeea0
extern "C" void hkDefaultMemoryTracker_addTypeDefinition(hkDefaultMemoryTracker*, void*);  // 140abe960
extern "C" void* hkCriticalSection_ctor(void* cs, unsigned long spin);  // 140aa9b80

extern "C" void* sub_140abebe0(hkDefaultMemoryTracker* defaultMemoryTracker, hkMemoryAllocator* allocator /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    hkDefaultMemoryTracker* self = defaultMemoryTracker;
    unsigned char v6;
    *(void**)self = hkDefaultMemoryTracker_vftable;
    self->deletedMap.elem = 0;
    self->deletedMap.numElems = 0;
    self->deletedMap.hashMod = -1;
    self->createdMap.elem = 0;
    self->createdMap.numElems = 0;
    self->createdMap.hashMod = -1;
    hkFreeList_ctor(&self->classAllocFreeList, 0x20, 8, 0x1000, allocator, 0);
    self->classAllocMap.elem = 0;
    self->classAllocMap.numElems = 0;
    self->classAllocMap.hashMod = -1;
    hkCachedHashMap_ctor_beea0(&self->nameTypeMap, v6);
    hkCriticalSection_ctor(&self->criticalSection, 0);
    char** def = (char**)DAT_1419c0050;
    long long remaining = 0x1b;
    do {
        hkDefaultMemoryTracker_addTypeDefinition(self, def);
        def += 3;
        --remaining;
    } while (remaining);
    self->assertOnRemove = 0;
    self->trackingEnabled = 0;
    return defaultMemoryTracker;
}
