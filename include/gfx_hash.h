// gfx_hash.h -- the hash tables of Scaleform GFx (GHashSet, GHash): one block with a head and 2^n entries after it. Entries with the
// same place are chained by index. Names: src: SCALEFORM_SDK (GHash.h)
#pragma once
#include <stddef.h>
#include "gfx_text.h"  // the global heap

extern "C" float crt_logf(float value);  // 1415a993c: logf

namespace gfx {

enum HashChain : long long {
    kEndOfChain = -1,
    kEmptyEntry = -2,
};

template <size_t kEntrySize> struct HashEntry {
    long long next;             // 00  index of the next entry of the chain, kEndOfChain or kEmptyEntry
    char rest[kEntrySize - 8];  // 08  cached hash, key, value
};

struct HashTable {
    size_t entryCount;  // 00
    size_t sizeMask;    // 08  number of entries - 1

    template <class Entry> __forceinline Entry* Entries() { return (Entry*)(this + 1); }
};
static_assert(sizeof(HashTable) == 0x10, "head of a GHashSet table");

// Empties and frees the table of a set whose entries need no destructor.
template <size_t kEntrySize> __forceinline void FreeHashTable(void** tableMember) {
    auto* table = (HashTable*)*tableMember;
    if (!table)
        return;
    auto* entries = table->Entries<HashEntry<kEntrySize>>();
    const size_t sizeMask = table->sizeMask;
    for (size_t i = 0; i <= sizeMask; ++i) {
        if (entries[i].next != kEmptyEntry)
            entries[i].next = kEmptyEntry;
    }
    Free(table);
    *tableMember = nullptr;
}

// The same for entries that own something: clearEntry releases it.
template <size_t kEntrySize, class ClearEntry> __forceinline void FreeHashTable(void** tableMember, ClearEntry clearEntry) {
    auto* table = (HashTable*)*tableMember;
    if (!table)
        return;
    const size_t sizeMask = table->sizeMask;
    for (size_t i = 0; i <= sizeMask; ++i) {
        auto& entry = ((HashTable*)*tableMember)->Entries<HashEntry<kEntrySize>>()[i];
        if (entry.next != kEmptyEntry)
            clearEntry(&entry);
    }
    Free(*tableMember);
    *tableMember = nullptr;
}

// The number of entries for a table that shall hold `count` keys: the next power of two, at least 8.
// GFixedSizeHash: the hash of a key of plain bytes, the last byte first.
__forceinline size_t FixedSizeHash(const void* key, size_t size) {
    size_t hash = 5381;
    for (size_t i = size; i != 0; --i)
        hash = ((const unsigned char*)key)[i - 1] + (hash << 6) + (hash << 16) - hash;
    return hash;
}

// Finds an entry: its index, or -1. hashOf gives the hash of an entry, isWanted says whether it has the key.
template <class Entry, class HashOf, class IsWanted>
__forceinline long long FindInHashTable(HashTable* table, size_t hash, HashOf hashOf, IsWanted isWanted) {
    if (!table)
        return kEndOfChain;
    Entry* entries = table->Entries<Entry>();
    const size_t sizeMask = table->sizeMask;
    const size_t start = hash & sizeMask;
    if (entries[start].next == kEmptyEntry || (hashOf(entries[start]) & sizeMask) != start)
        return kEndOfChain;  // the place is free, or used by an entry of another chain
    long long index = (long long)start;
    while ((hashOf(entries[index]) & sizeMask) != start || !isWanted(entries[index])) {
        index = entries[index].next;
        if (index == kEndOfChain)
            break;
    }
    return index;
}

__forceinline size_t HashCapacity(size_t count) {
    constexpr size_t kMinCapacity = 8;
    constexpr float kLn2 = 0.6931471824645996f;
    if (count < kMinCapacity)
        return kMinCapacity;
    return (size_t)1 << (int)(crt_logf((float)(count - 1)) / kLn2 + 1.0f);
}

// Moves all keys to a new table with room for `count` of them; with 0 the table is freed. (GHashSetBase::SetRawCapacity)
// allocate(size) makes the new block, add(&table, rest of an entry) puts a key into it, clear(table member) is the table's own function.
template <size_t kEntrySize, class Allocate, class Add, class Clear>
__forceinline void SetHashCapacity(void** tableMember, size_t count, Allocate allocate, Add add, Clear clear) {
    if (count == 0) {
        clear(tableMember);
        return;
    }
    using Entry = HashEntry<kEntrySize>;
    const size_t capacity = HashCapacity(count);
    auto* newTable = (HashTable*)allocate(sizeof(HashTable) + kEntrySize * capacity);
    newTable->entryCount = 0;
    newTable->sizeMask = capacity - 1;
    for (size_t i = 0; i < capacity; ++i)
        newTable->Entries<Entry>()[i].next = kEmptyEntry;

    if (auto* oldTable = (HashTable*)*tableMember) {
        const size_t sizeMask = oldTable->sizeMask;
        for (size_t i = 0; i <= sizeMask; ++i) {
            Entry& entry = ((HashTable*)*tableMember)->Entries<Entry>()[i];
            if (entry.next != kEmptyEntry) {
                add(&newTable, entry.rest);
                entry.next = kEmptyEntry;
            }
        }
        Free(*tableMember);
    }
    *tableMember = newTable;
}
// For entries that need no destructor.
template <size_t kEntrySize, class Allocate, class Add>
__forceinline void SetHashCapacity(void** tableMember, size_t count, Allocate allocate, Add add) {
    SetHashCapacity<kEntrySize>(tableMember, count, allocate, add, [](void** member) { FreeHashTable<kEntrySize>(member); });
}

// ---- tables that keep the place of every key ----

// An entry that remembers where its key belongs, so that its hash need not be computed again (GHashsetCachedEntry).
template <class Key> struct CachedEntry {
    long long next;  // 00
    size_t place;    // 08  the hash without the bits that the table does not use
    Key key;         // 10
};

// Finds a key: its index, or -1.
template <class Entry, class IsWanted> __forceinline long long FindCached(HashTable* table, size_t hash, IsWanted isWanted) {
    if (!table)
        return kEndOfChain;
    const Entry* entries = table->Entries<Entry>();
    const size_t start = hash & table->sizeMask;
    if (entries[start].next == kEmptyEntry || entries[start].place != start)
        return kEndOfChain;  // the place is free, or used by a key of another chain
    long long index = (long long)start;
    while (entries[index].place != start || !isWanted(entries[index])) {
        index = entries[index].next;
        if (index == kEndOfChain)
            break;
    }
    return index;
}

// Makes a place for a key that is not in the table yet, in a table that has room for it; the caller stores the key.
template <class Entry> __forceinline Entry* PlaceCached(HashTable* table, size_t hash) {
    ++table->entryCount;

    Entry* entries = table->Entries<Entry>();
    const size_t place = hash & table->sizeMask;
    Entry& entry = entries[place];
    if (entry.next == kEmptyEntry) {
        entry.next = kEndOfChain;
    } else {
        // The entry that is here moves to a free place.
        size_t free = place;
        do {
            free = (free + 1) & table->sizeMask;
        } while (entries[free].next != kEmptyEntry);
        Entry& moved = entries[free];
        moved.next = entry.next;
        moved.place = entry.place;
        moved.key = entry.key;
        if (entry.place == place) {  // it belongs here, too: the new key becomes the head of the chain
            entry.next = (long long)free;
        } else {                     // it is part of another chain, where the entry before has to find it
            size_t before = entry.place;
            while (entries[before].next != (long long)place)
                before = (size_t)entries[before].next;
            entries[before].next = (long long)free;
            entry.next = kEndOfChain;
        }
    }
    entry.place = place;
    return &entry;
}

// The same for a table that may be missing or full: setCapacity(count) is the table's own function.
template <class Entry, class SetCapacity> __forceinline Entry* AddCached(void** tableMember, size_t hash, SetCapacity setCapacity) {
    constexpr size_t kMinCapacity = 8;
    auto* table = (HashTable*)*tableMember;
    if (!table) {
        setCapacity(kMinCapacity);
    } else if (table->entryCount * 5 > (table->sizeMask + 1) * 4) {  // more than four fifths are in use
        setCapacity((table->sizeMask + 1) * 2);
    }
    return PlaceCached<Entry>((HashTable*)*tableMember, hash);
}

// Makes a place for a new key in a table that has room for it and whose entries do not remember their place; the caller stores the key.
// hashOf gives the hash of an entry.
template <class Entry, class HashOf> __forceinline Entry* PlaceUncached(HashTable* table, size_t hash, HashOf hashOf) {
    ++table->entryCount;
    Entry* entries = table->Entries<Entry>();
    const size_t place = hash & table->sizeMask;
    Entry& entry = entries[place];
    if (entry.next == kEmptyEntry) {
        entry.next = kEndOfChain;
        return &entry;
    }

    // The entry that is here moves to a free place.
    size_t free = place;
    do {
        free = (free + 1) & table->sizeMask;
    } while (entries[free].next != kEmptyEntry);
    const size_t placeOfOld = hashOf(entry) & table->sizeMask;
    entries[free] = entry;
    if (placeOfOld == place) {  // it belongs here, too: the new key becomes the head of the chain
        entry.next = (long long)free;
    } else {                    // it is part of another chain, where the entry before has to find it
        size_t before = placeOfOld;
        while (entries[before].next != (long long)place)
            before = (size_t)entries[before].next;
        entries[before].next = (long long)free;
        entry.next = kEndOfChain;
    }
    return &entry;
}

// The same for a table that may be missing or full: setCapacity(count) is the table's own function.
template <class Entry, class HashOf, class SetCapacity>
__forceinline Entry* AddUncached(void** tableMember, size_t hash, HashOf hashOf, SetCapacity setCapacity) {
    constexpr size_t kMinCapacity = 8;
    auto* table = (HashTable*)*tableMember;
    if (!table) {
        setCapacity(kMinCapacity);
    } else if (table->entryCount * 5 > (table->sizeMask + 1) * 4) {  // more than four fifths are in use
        setCapacity((table->sizeMask + 1) * 2);
    }
    return PlaceUncached<Entry>((HashTable*)*tableMember, hash, hashOf);
}

// ---- walking over a table ----

// Takes a key out of a table; hashOf gives the hash of an entry. If the key is the head of a chain, the next entry of the chain moves to
// its place. clear(entry) lets go what an entry owns and marks it as empty, move(to, from) copies one into an empty entry.
template <class Entry, class HashOf, class IsWanted, class Clear, class Move>
__forceinline void RemoveUncached(HashTable* table, size_t hash, HashOf hashOf, IsWanted isWanted, Clear clear, Move move) {
    if (!table)
        return;
    Entry* entries = table->Entries<Entry>();
    const size_t sizeMask = table->sizeMask;
    const size_t start = hash & sizeMask;
    if (entries[start].next == kEmptyEntry || (hashOf(entries[start]) & sizeMask) != start)
        return;  // the place is free, or used by a key of another chain
    long long index = (long long)start;
    long long before = kEndOfChain;
    while ((hashOf(entries[index]) & sizeMask) != start || !isWanted(entries[index])) {
        before = index;
        index = entries[index].next;
        if (index == kEndOfChain)
            return;
    }
    Entry* freed = &entries[index];
    if (index != (long long)start) {
        entries[before].next = freed->next;
    } else if (freed->next != kEndOfChain) {
        Entry* second = &entries[freed->next];
        clear(freed);
        move(freed, second);
        freed = second;
    }
    clear(freed);
    --table->entryCount;
}
// The same for entries that own nothing.
template <class Entry, class HashOf, class IsWanted>
__forceinline void RemoveUncached(HashTable* table, size_t hash, HashOf hashOf, IsWanted isWanted) {
    RemoveUncached<Entry>(table, hash, hashOf, isWanted, [](Entry* entry) { entry->next = kEmptyEntry; },
                          [](Entry* to, const Entry* from) { *to = *from; });
}
// The same for a table whose entries remember their place (CachedEntry).
template <class Entry, class IsWanted> __forceinline void RemoveCached(HashTable* table, size_t hash, IsWanted isWanted) {
    RemoveUncached<Entry>(table, hash, [](const Entry& entry) { return entry.place; }, isWanted);
}

template <class Entry> struct HashIterator {  // GHashSetBase::iterator
    void** tableMember;  // 00  null if there is no table
    long long index;     // 08

    __forceinline explicit HashIterator(void** member) : tableMember(nullptr), index(0) {
        if (!*member)
            return;
        tableMember = member;
        SkipEmpty();
    }
    __forceinline HashTable* Table() const { return (HashTable*)*tableMember; }
    __forceinline Entry* operator->() const { return &Table()->template Entries<Entry>()[index]; }
    __forceinline bool IsEnd() const { return !tableMember || !Table() || index > (long long)Table()->sizeMask; }
    __forceinline void Next() {
        if (index <= (long long)Table()->sizeMask) {
            ++index;
            SkipEmpty();
        }
    }

private:
    __forceinline void SkipEmpty() {
        HashTable* table = Table();
        while ((size_t)index <= table->sizeMask && table->template Entries<Entry>()[index].next == kEmptyEntry)
            ++index;
    }
};

}  // namespace gfx
