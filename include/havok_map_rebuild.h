// havok_map_rebuild.h -- giving a Havok map with any type of entry a new table (hkMapBase::resizeTable).
// Names src: HAVOK_SDK (hkMapBase) and GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include "havok_handle_map.h"

namespace havok {

struct IntToInt {
    int key;    // 00
    int value;  // 04
};
struct PointerToInt {
    unsigned long long key;  // 00
    int value;               // 08
    unsigned int pad0C;      // 0C
};
static_assert(sizeof(IntToInt) == 8 && sizeof(PointerToInt) == 0x10, "map entry layout");

__forceinline bool IsFreeKey(int key) { return key == -1; }
__forceinline bool IsFreeKey(unsigned long long key) { return key == kEmptyKey; }
__forceinline bool IsFreeKey(const ObjectHandle& key) { return key.IsFree(); }
__forceinline void MarkFree(int& key) { key = -1; }
__forceinline void MarkFree(unsigned long long& key) { key = kEmptyKey; }
__forceinline void MarkFree(ObjectHandle& key) { key.p0 = kEmptyKey; }

// Takes a table of at least eight slots from `allocator` and puts what the map holds into it again: insert(key, value).
template <class Entry, class InsertFunction>
__forceinline void RebuildTable(HandleMap<Entry>* map, hkMemoryAllocator* allocator, int wantedSlots, InsertFunction insert) {
    constexpr int kMinSlots = 8;
    const int slots = wantedSlots > kMinSlots ? wantedSlots : kMinSlots;
    const bool ownsTable = map->numEntries >= 0;  // kMapDontFree is the sign
    Entry* oldEntries = map->entries;
    const int oldSlots = map->hashMod + 1;

    map->entries = (Entry*)allocator->blockAlloc(slots * (int)sizeof(Entry));
    for (int i = 0; i < slots; ++i) MarkFree(map->entries[i].key);
    map->numEntries = 0;
    map->hashMod = slots - 1;

    for (int i = 0; i < oldSlots; ++i)
        if (!IsFreeKey(oldEntries[i].key)) insert(oldEntries[i].key, oldEntries[i].value);
    if (ownsTable) allocator->blockFree(oldEntries, oldSlots * (int)sizeof(Entry));
}

}  // namespace havok

namespace havok {

struct HandleToHandle {
    ObjectHandle key;    // 00
    ObjectHandle value;  // 10
};
static_assert(sizeof(HandleToHandle) == 0x20, "HandleToHandle layout");

}  // namespace havok
