// scatter_table_find.h -- looking up a number in the game's hash map (BSTScatterTable) the way retail inlined it: entries
// with the same place are linked, the last one of a chain points to the table's sentinel, a free entry to nothing.
// (our file, GPL-3.0-or-later)
#pragma once
#include "types/_nested.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned int* hash, unsigned int key);  // 140ce2570: BSCRC32 of a 32-bit key

namespace scatter {

template <class Value> struct NumberEntry {
    unsigned int key;
    Value value;
    NumberEntry* next;
};

// The entry for the key, or null.
template <class Value> __forceinline NumberEntry<Value>* FindNumber(const clib::BSTScatterTable& table, unsigned int key) {
    typedef NumberEntry<Value> Entry;
    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, key);
    Entry* entry = (Entry*)table.entries;
    if (!entry)
        return nullptr;
    entry += hash & (table.capacity - 1);
    if (!entry->next)
        return nullptr;
    do {
        if (entry->key == key)
            return entry;
        entry = entry->next;
    } while (entry != table.sentinel);
    return nullptr;
}

// Calls function(entry) for each entry until it returns false.
template <class Entry, class Function> __forceinline void ForEachWhile(const clib::BSTScatterTable& table, Function function) {
    Entry* entry = (Entry*)table.entries;
    if (!entry)
        return;
    for (Entry* end = entry + table.capacity; entry < end; ++entry)
        if (entry->next && !function(*entry))
            return;
}

}  // namespace scatter
