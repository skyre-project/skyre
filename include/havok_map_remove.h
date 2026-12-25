// havok_map_remove.h -- taking the entry at a slot out of a Havok hash map with open addressing (hkMapBase::remove with
// an iterator): the slot is emptied, then the entries after it in the same run move back into the gap when the slot
// their hash names lies outside the stretch between them and the gap, so that every key stays reachable from its home.
// Names src: HAVOK_SDK (hkMapBase::remove); the helper is written from retail's asm (sub_140c78850, sub_140c789a0, sub_140c78af0).
#pragma once
#include "havok_map_find.h"

namespace havok {

// Entry has `key` and `value` and a static `Hash(key)`; empty is the key of an empty slot.
template <class Entry, class Key> __forceinline void RemoveAt(clib::hkMapOf* map, unsigned int index, Key empty)
{
    --map->numElems;
    ((Entry*)map->elem)[index].key = empty;
    unsigned int hashMod = (unsigned int)map->hashMod;
    const Entry* entries = (const Entry*)map->elem;

    // the first slot of the run the gap is in
    unsigned int runStart = (index + hashMod) & hashMod;
    while (entries[runStart].key != empty)
        runStart = (runStart + hashMod) & hashMod;
    runStart = (runStart + 1) & hashMod;

    for (unsigned int slot = (index + 1) & hashMod; ((Entry*)map->elem)[slot].key != empty; slot = (slot + 1) & hashMod) {
        Entry* current = (Entry*)map->elem;
        const Key key = current[slot].key;
        const unsigned int home = Entry::Hash(key) & hashMod;
        // the run may wrap around the end of the table
        const bool moves = (slot < runStart || home <= index) && (slot >= index || (home <= index && home > slot)) &&
                           (home <= index || home >= runStart);
        if (moves) {
            current[index].key = key;
            ((Entry*)map->elem)[index].value = ((Entry*)map->elem)[slot].value;
            index = slot;
            ((Entry*)map->elem)[slot].key = empty;
        }
        hashMod = (unsigned int)map->hashMod;
    }
}

}  // namespace havok
