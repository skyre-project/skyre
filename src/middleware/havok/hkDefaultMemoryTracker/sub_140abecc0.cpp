// name: hkDefaultMemoryTracker::_addClassAlloc  // src: HAVOK_SDK (called from a matched function 0.709, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkDefaultMemoryTracker::ClassAlloc * hkDefaultMemoryTracker::_addClassAlloc(char const *,unsigned int,void *,int))
// Pops/allocates a node from the free list or bump region, fills it, inserts into map(s) under the CS.
#include "types/hkDefaultMemoryTracker__ClassAlloc.h"
#include "types/hkDefaultMemoryTracker.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140abecc0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abecc0_node {
    void* allocAddress;                        // 00  src: GUESS (medium)
    void* allocInfo;                        // 08  src: GUESS (low)
    unsigned long long typeKey;           // 10  src: GUESS (low)
    int allocFlags;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140abecc0_node) == 0x20, "Struct_140abecc0_node layout");
}

extern "C" void* hkFreeList_addSpace(void* p);  // 140abbf50
extern "C" unsigned long long hkMapBase_insert_a6a60(void* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void* DAT_14325bb10;

extern "C" hkDefaultMemoryTracker__ClassAlloc* sub_140abecc0(hkDefaultMemoryTracker* self, void* allocAddr /* src: GUESS (medium) */, void* allocInfo /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, int allocFlags /* src: GUESS (medium) */) {
    Struct_140abecc0_node* node;
    EnterCriticalSection((LPCRITICAL_SECTION)&self->criticalSection);
    node = (Struct_140abecc0_node*)self->classAllocFreeList.free;
    if (node) {
        --*(long long*)&self->classAllocFreeList.numFreeElements;
        *(void**)&self->classAllocFreeList.free = node->allocAddress;
    } else {
        node = (Struct_140abecc0_node*)self->classAllocFreeList.top;
        if ((unsigned long long)node < (unsigned long long)self->classAllocFreeList.blockEnd) {
            --*(long long*)&self->classAllocFreeList.numFreeElements;
            *(char**)&self->classAllocFreeList.top = (char*)node + (long long)self->classAllocFreeList.elementSize;
        } else {
            node = (Struct_140abecc0_node*)hkFreeList_addSpace(&self->classAllocFreeList);
        }
    }
    node->allocFlags = allocFlags;
    node->allocAddress = allocAddr;
    node->allocInfo = allocInfo;
    node->typeKey = key;
    hkMapBase_insert_a6a60(&self->classAllocMap, hkDefaultMemoryTrackerAllocator_s_allocator, key, (unsigned long long)node);
    if (self->trackingEnabled)
        hkMapBase_insert_a6a60(&self->createdMap, hkDefaultMemoryTrackerAllocator_s_allocator, key, (unsigned long long)node);
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->criticalSection);
    return (hkDefaultMemoryTracker__ClassAlloc*)node;
}
