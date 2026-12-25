// havok_map_find.h -- finding a key in a Havok hash map (hkMapBase::findKey) for the entry layouts the maps of
// hkTempDetectAllocator use. The search starts at the slot the hash names and walks on until the key or an empty slot.
// Names src: HAVOK_SDK (hkMapBase::findKey) and GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include "types/_hk.h"

namespace havok {

constexpr unsigned int kFindHashFactor = 0x9E3779B1;   // 2^32 divided by the golden ratio

__forceinline unsigned int HashOfInt(int key) { return (unsigned int)key * kFindHashFactor; }
// pointers: the low four bits are the same for every allocation
__forceinline unsigned int HashOfPointer(unsigned long long key) { return (unsigned int)(key >> 4) * kFindHashFactor; }

// the slot that holds the key, or hashMod + 1 (one past the table) when there is none. Entry has `key`; Empty is its empty value.
template <class Entry, class Key> __forceinline int FindKey(const clib::hkMapOf& map, Key key, unsigned int hash, Key empty)
{
    const int hashMod = map.hashMod;
    if (hashMod <= 0)
        return hashMod + 1;
    const Entry* entries = (const Entry*)map.elem;
    for (unsigned int slot = hash & (unsigned int)hashMod;; slot = (slot + 1) & (unsigned int)hashMod) {
        if (entries[slot].key == empty)
            return hashMod + 1;
        if (entries[slot].key == key)
            return (int)slot;
    }
}

}  // namespace havok
