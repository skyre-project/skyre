// scatter_table_erase.h -- taking an entry out of the game's hash map (BSTScatterTable) the way retail inlined it. Entries
// with the same place are linked; the first one sits at the place itself, so if it goes, the next one moves into it.
// src: GUESS (confidence: high) (what the inlined code does)
#pragma once
#include "crt_bounded_copy.h"
#include "types/_nested.h"

namespace scatter {

template <class Key, class Value> struct Entry {
    Key key;
    Value value;
    Entry* next;    // null: the entry is free; the table's sentinel: the last one of its chain
};

// The table receives a block copy. An entry of a chain always has an address, but the check is part of the copy.
template <class Entry> __forceinline void MoveOver(Entry* to, const Entry* from) {
    struct Block { unsigned long long words[sizeof(Entry) / 8]; };
    if (from) {
        *(Block*)to = *(const Block*)from;
    } else {
        *(Block*)to = {};
        crt::InvalidCall(EINVAL);
    }
}

template <class Entry> struct Place {
    Entry* entry;       // null: there is no such entry
    Entry* previous;    // the one before it in its chain, if any
};

template <class Entry, class IsWanted> __forceinline Place<Entry> Find(const clib::BSTScatterTableBody* table, unsigned int hash, IsWanted isWanted) {
    Entry* entries = (Entry*)table->entries;
    if (!entries)
        return {};
    Entry* entry = &entries[hash & (table->capacity - 1)];
    if (!entry->next)
        return {};
    Entry* previous = nullptr;
    do {
        if (isWanted(*entry))
            return {entry, previous};
        previous = entry;
        entry = entry->next;
    } while (entry != table->sentinel);
    return {};
}

// Removes the entry at a place. destroy(entry) releases its key and value.
template <class Entry, class Destroy> __forceinline void Unlink(clib::BSTScatterTableBody* table, Place<Entry> place, Destroy destroy) {
    Entry* sentinel = (Entry*)table->sentinel;
    Entry* next = place.entry->next;
    if (next == sentinel) {
        if (place.previous)
            place.previous->next = sentinel;
        place.entry->next = nullptr;
        destroy(*place.entry);
    } else {
        place.entry->next = nullptr;
        destroy(*place.entry);
        MoveOver(place.entry, next);
        next->next = nullptr;
    }
    ++table->free;
}

// Removes the entry isWanted(entry) is true for, if there is one.
template <class Entry, class IsWanted, class Destroy>
__forceinline void Erase(clib::BSTScatterTableBody* table, unsigned int hash, IsWanted isWanted, Destroy destroy) {
    const Place<Entry> place = Find<Entry>(table, hash, isWanted);
    if (place.entry)
        Unlink(table, place, destroy);
}

}  // namespace scatter
