// scatter_table_insert.h -- putting an entry into the game's hash map (BSTScatterTable) the way retail's SetAt functions do it.
// Entries with the same place are linked, the first one of a chain sits at the place itself. If some entry of another chain
// is there, it moves away.
// src: GUESS (confidence: high) (what the code does)
// (our file, GPL-3.0-or-later)
#pragma once
#include "types/_nested.h"

namespace scatter {

// Takes a free entry from the end of the table; there has to be one.
template <class Entry> __forceinline Entry* TakeFreeEntry(clib::BSTScatterTableBody* table, Entry* entries) {
    const unsigned int mask = table->capacity - 1;
    Entry* entry;
    do {
        table->good = (table->good - 1) & mask;
        entry = &entries[table->good];
    } while (entry->next);
    --table->free;
    return entry;
}

// assign(entry) writes key and value into a new entry, update(entry) the value into the one that has the key; hashOf(entry) gives the hash of
// an entry that is in the table, isWanted(entry) tells whether its key is the one to add, grow() makes the table bigger.
template <class Entry, class Assign, class Update, class HashOf, class IsWanted, class Grow>
__forceinline void SetAt(clib::BSTScatterTableBody* table, unsigned int hash, Assign assign, Update update, HashOf hashOf, IsWanted isWanted, Grow grow) {
    for (;; grow()) {
        Entry* entries = (Entry*)table->entries;
        if (!entries)
            continue;
        Entry* place = &entries[hash & (table->capacity - 1)];
        if (!place->next) {
            assign(*place);
            place->next = (Entry*)table->sentinel;
            --table->free;
            return;
        }
        for (Entry* entry = place; entry != table->sentinel; entry = entry->next) {
            if (isWanted(*entry)) {
                update(*entry);
                return;
            }
        }
        if (!table->free)
            continue;
        Entry* free = TakeFreeEntry(table, entries);
        Entry* home = &entries[hashOf(*place) & (table->capacity - 1)];
        if (home == place) {
            assign(*free);
            free->next = place->next;
            place->next = free;
        } else {
            Entry* previous = home;
            while (previous->next != place)
                previous = previous->next;
            *free = *place;
            previous->next = free;
            assign(*place);
            place->next = (Entry*)table->sentinel;
        }
        return;
    }
}

}  // namespace scatter
