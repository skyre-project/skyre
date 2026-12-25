// name: hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator>::resizeTable  // src: HAVOK_SDK (between matched neighbours of the same object 0.750, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator>::resizeTable(int))
// Moves all entries to a new table with `capacity` places, which must be a power of two.
#include "havok_b_string_map.h"
#include "global_names.h"  // global names

namespace {
struct Allocator {  // hkMemoryAllocator
    void** vtbl;  // 00

    __forceinline void* Allocate(int byteCount) { return ((void* (*)(Allocator*, int))vtbl[1])(this, byteCount); }
    __forceinline void Free(void* block, int byteCount) { ((void (*)(Allocator*, void*, int))vtbl[2])(this, block, byteCount); }
};
constexpr int kEntrySize = sizeof(havok::StringMap::Entry);
}  // namespace

extern "C" Allocator* DAT_14325bb10;  // of the memory tracker
extern "C" void hkString_memSet(void* destination, int value, int byteCount);  // 140aa5f90: hkString::memSet
extern "C" void hkCachedHashMap_insert_bf570(havok::StringMap* self, const char* key, const void* value);  // 140abf570: insert

extern "C" void sub_140abf970(havok::StringMap* self, int capacity) {
    Allocator* allocator = hkDefaultMemoryTrackerAllocator_s_allocator;
    havok::StringMap::Entry* oldEntries = self->entries;
    const int oldCapacity = self->hashMask + 1;

    self->entries = (havok::StringMap::Entry*)allocator->Allocate(capacity * kEntrySize);
    hkString_memSet(self->entries, 0xFF, capacity * kEntrySize);  // every hash becomes kEmpty
    self->numEntries = 0;
    self->hashMask = capacity - 1;
    for (int i = 0; i < oldCapacity; ++i) {
        if (oldEntries[i].hash != havok::StringMap::kEmpty)
            hkCachedHashMap_insert_bf570(self, oldEntries[i].key, oldEntries[i].value);
    }
    allocator->Free(oldEntries, oldCapacity * kEntrySize);
}
