// havok_handle_find.h -- finding and inserting in Havok's hash maps whose keys are object handles, and finding a pair of key and value.
// Names src: HAVOK_SDK (hkMapBase) and GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include "havok_handle_map.h"
#include "havok_map_find.h"

namespace havok {

// hkMapBase::findKey: the slot with the key, or one past the table.
template <class Entry> __forceinline int FindHandle(const HandleMap<Entry>* map, const ObjectHandle& key) {
    if (map->hashMod <= 0)
        return map->hashMod + 1;
    for (unsigned slot = FirstSlot(key) & map->hashMod;; slot = (slot + 1) & map->hashMod) {
        const ObjectHandle& other = map->entries[slot].key;
        if (other.IsFree())
            return map->hashMod + 1;
        if (other == key)
            return (int)slot;
    }
}

// hkMapBase::insert: the slot of the key. A key that is there already keeps its value. grow(slots) gives the map a larger table.
template <class Entry, class Value, class Grow>
__forceinline int InsertHandle(HandleMap<Entry>* map, const ObjectHandle& key, const Value& value, Grow grow) {
    if ((int)(2 * ((unsigned)map->numEntries & ~kMapDontFree)) > map->hashMod)
        grow(2 * map->hashMod + 2);
    for (unsigned slot = FirstSlot(key) & map->hashMod;; slot = (slot + 1) & map->hashMod) {
        const ObjectHandle& other = map->entries[slot].key;
        if (other == key)
            return (int)slot;
        if (other.IsFree()) {
            map->entries[slot].key = key;
            map->entries[slot].value = value;
            ++map->numEntries;
            return (int)slot;
        }
    }
}

// For maps with several values for one key: the slot that holds both, or one past the table.
__forceinline int FindKeyAndValue(const clib::hkMapOf& map, unsigned long long key, unsigned long long value, unsigned hash) {
    for (unsigned slot = hash & map.hashMod;; slot = (slot + 1) & map.hashMod) {
        const MapEntry& entry = Entries(map)[slot];
        if (entry.key == kEmptyKey)
            return map.hashMod + 1;
        if (entry.key == key && entry.value == value)
            return (int)slot;
    }
}

}  // namespace havok
