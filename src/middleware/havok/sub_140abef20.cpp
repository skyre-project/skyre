// name: hkDefaultMemoryTracker::~hkDefaultMemoryTracker_Base  // src: GUESS (confidence: high) (deletes the critical section, frees the maps and lists and puts the hkMemoryTracker vtable back)
// sub_140abef20: hkMemoryTracker teardown (DeleteCriticalSection, sub-object cleanup, vftable reset)
#include "types/hkMemoryTracker.h"
#include "global_names.h"  // global names

namespace {
// Struct_140abef20_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140abef20_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char freeList[0x70];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkA0[0x10];          // A0  src: SHAPE (embedded object: address only)
    unsigned char cachedHashMap[0x20];          // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char criticalSection[0x8];           // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140abef20_a1) == 0xD8, "Struct_140abef20_a1 layout");
}
struct Alloc140aa66b0;
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkCachedHashMap_dtor_beef0(void* p);  // 140abeef0
extern "C" void hkFreeList_freeAllMemory(void* p);  // 140abba70
extern "C" __declspec(dllimport) void DeleteCriticalSection(void* cs);
extern "C" void* DAT_14325bb10;
extern "C" char DAT_1419c0310[];

extern "C" void** sub_140abef20(hkMemoryTracker* self /* src: GUESS (high) */) {
    DeleteCriticalSection(((Struct_140abef20_a1*)self)->criticalSection);
    hkCachedHashMap_dtor_beef0(((Struct_140abef20_a1*)self)->cachedHashMap);
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)((Struct_140abef20_a1*)self)->unkA0, (Alloc140aa66b0*)hkDefaultMemoryTrackerAllocator_s_allocator);
    hkFreeList_freeAllMemory(((Struct_140abef20_a1*)self)->freeList);
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)((Struct_140abef20_a1*)self)->unk20, (Alloc140aa66b0*)hkDefaultMemoryTrackerAllocator_s_allocator);
    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)((Struct_140abef20_a1*)self)->unk10, (Alloc140aa66b0*)hkDefaultMemoryTrackerAllocator_s_allocator);
    *(void**)self = hkMemoryTracker_vftable;
    return (void**)hkMemoryTracker_vftable;
}
