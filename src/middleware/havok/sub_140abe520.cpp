// name: hkTrackerTypeTreeCache::hkTrackerTypeTreeCache  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 2 matched callees agree; declared hkTrackerTypeTreeCache::hkTrackerTypeTreeCache(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// hkTrackerTypeTreeCache ctor (sub_140abe520): init vtable/flags, sub-objects, slot table 4..15
#include "types/hkMemoryRouter.h"
#include "types/hkTrackerTypeTreeCache.h"
#include <windows.h>
#include "types/Struct_140ab59a0.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419c0028[];
extern "C" unsigned int DAT_14325a844;

extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560
extern "C" void hkFreeList_ctor(char* self, unsigned int a, unsigned int b, unsigned int c, void* d, void* e);  // 140abb9a0
extern "C" void* hkTrackerTypeTreeCache_newNode(char* self, int idx);  // 140abe170

extern "C" hkTrackerTypeTreeCache* sub_140abe520(hkTrackerTypeTreeCache* self) {
    unsigned char v7;
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)self = hkTrackerTypeTreeCache_vftable;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkFreeList_ctor((char*)&self->nodeFreeList, 0x30, 8, 0x400, Value->heap, nullptr);
    ((void* (*)(void**, unsigned char))hkCachedHashMap_ctor_b5560)((void**)(&self->textMap), v7);
    ((void* (*)(void**, unsigned char))hkCachedHashMap_ctor_b5560)((void**)(&self->namedTypeMap), v7);
    ((void* (*)(void**, unsigned char))hkCachedHashMap_ctor_b5560)((void**)(&self->expressionTypeMap), v7);
    hkString_memSet((char*)&self->builtInTypes[0], nullptr, (char*)0xA8);
    int index = 4;
    void** cursor = (void**)(&self->builtInTypes[4]);
    do {
        void* typeNode = hkTrackerTypeTreeCache_newNode((char*)self, index++);
        *cursor++ = typeNode;
    } while (index <= 0xF);
    return self;
}
