// name: hkTrackerTypeTreeCache::clear  // src: HAVOK_SDK (identical code 1.000, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkTrackerTypeTreeCache::clear(void))
// sub_140abe4d0: calls three sub-object init/teardown helpers on a1 offsets, then tail-returns sub_140ab5710(a1+0x140).
#include "types/hkTrackerTypeTreeCache.h"
extern "C" void hkFreeList_freeAllMemory(void* p);  // 140abba70
extern "C" void hkStorageStringMap_int_hkContainerHeapAllocator_clear(void* p);  // 140abe6d0
extern "C" __int64 hkCachedHashMap_clear(void* p);  // 140ab5710

extern "C" __int64 sub_140abe4d0(hkTrackerTypeTreeCache* cache /* src: GUESS (high) */) {
    hkFreeList_freeAllMemory(&cache->nodeFreeList);
    hkStorageStringMap_int_hkContainerHeapAllocator_clear(&cache->textMap);
    hkCachedHashMap_clear(&cache->expressionTypeMap);
    return hkCachedHashMap_clear(&cache->namedTypeMap);
}
