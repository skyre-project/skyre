// name: hkStorageStringMap<hkTrackerLayoutHandler *, hkContainerHeapAllocator>::clear  // src: HAVOK_SDK (called from a matched function 0.868; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkStorageStringMap<hkTrackerLayoutHandler *,hkContainerHeapAllocator>::clear(void))
// Frees the copies of the strings the map holds and empties it.
#include "havok_object.h"
#include "havok_string_map.h"

extern "C" void hkString_strFree_a5e30(const char* text, void* allocator);  // 140aa5e30: frees a copy of a string

extern "C" void sub_140ac4750(void* self) {
    for (havok::StringMapIterator it(self); it.IsValid(); it.Next()) hkString_strFree_a5e30(it.Key(), havok::ContainerHeap());
    hkCachedHashMap_clear(self);
}
