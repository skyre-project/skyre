// hash_map.h -- the game's hash map (BSTHashMap on a BSTScatterTable): one array of entries. An entry sits at the place its
// hash says; entries that share a place are linked, and the last one of a chain points to the end mark of the map.
// Names: src: LE_MAP (the instances of the templates), src: GUESS (confidence: high) (what each step does)
// (our file, GPL-3.0-or-later)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include <new>

extern "C" void BSCRC32_CRC_8Bytes(void* hash, unsigned long long value);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* self, const void* other);  // 140eb1040: BSFixedString(const BSFixedString&)

namespace hash_map {

// A string of the game's string pool as a key: the same text is always the same pointer.
struct StringKey {
    const char* data;                   // 00

    __forceinline StringKey(const StringKey& other) { BSFixedString_ctor_b1040(this, &other); }
    __forceinline bool operator==(const StringKey& other) const { return data == other.data; }
    static __forceinline void Hash(unsigned* hash, const StringKey& key) { BSCRC32_CRC_8Bytes(hash, (unsigned long long)key.data); }
};

template <class Key, class Value> struct Pair {
    Key first;
    Value second;
    __forceinline Pair(const Key& key, const Value& value) : first(key), second(value) {}
};

template <class Key, class Value> struct Entry {
    typedef Key KeyType;
    typedef Value ValueType;

    Pair<Key, Value> value;
    Entry* next;                        // null: the entry is free

    __forceinline bool IsFree() const { return !next; }
    __forceinline void Set(const Key& key, const Value& newValue, Entry* newNext) {
        new (&value) Pair<Key, Value>(key, newValue);
        next = newNext;
    }
};

// A map from its second member on: what the functions that change a map receive.
// Traits: Entries(map) gives the array, Hash(hash, key) writes the hash of a key, Grow(map) makes the array bigger.
template <class Key, class Value, class Traits> struct Table {
    typedef Entry<Key, Value> EntryType;

    uint32_t pad00;                     // 00
    uint32_t capacity;                  // 04  a power of two
    uint32_t free;                      // 08  how many entries are free
    uint32_t lastFree;                  // 0C  the search for a free entry goes on before this one
    EntryType* end;                     // 10  the last entry of every chain points here

    static __forceinline unsigned HashOf(const Key& key) {
        unsigned hash;
        Traits::Hash(&hash, key);
        return hash;
    }

    __forceinline EntryType* TakeFree(EntryType* entries) {
        EntryType* entry = nullptr;
        if (free) {
            do {
                lastFree = (lastFree - 1) & (capacity - 1);
                EntryType* const candidate = &entries[lastFree];
                if (candidate->IsFree())
                    entry = candidate;
            } while (!entry);
            --free;
        }
        return entry;
    }

    // Adds the key or gives it a new value. False when there is no room.
    __forceinline bool TrySetAt(unsigned hash, const Key& key, const Value& value) {
        EntryType* const entries = Traits::Entries(this);
        if (!entries)
            return false;
        EntryType* const place = &entries[hash & (capacity - 1)];
        if (place->IsFree()) {
            place->Set(key, value, end);
            --free;
            return true;
        }
        EntryType* entry = place;
        do {
            if (entry->value.first == key) {
                entry->value.second = value;
                return true;
            }
            entry = entry->next;
        } while (entry != end);

        EntryType* const other = TakeFree(entries);
        if (!other)
            return false;
        unsigned otherHash[4];  // only the first one is used, but the original has room for four
        Traits::Hash(otherHash, place->value.first);
        EntryType* home = &entries[otherHash[0] & (capacity - 1)];
        if (place == home) {  // the entry at the place belongs there: the new one follows it
            other->Set(key, value, place->next);
            place->next = other;
        } else {  // it belongs to another chain: it moves away
            while (home->next != place)
                home = home->next;
            *other = *place;
            home->next = other;
            place->Set(key, value, end);
        }
        return true;
    }

    __forceinline bool SetAt(const Key& key, const Value& value) {
        const unsigned hash = HashOf(key);
        while (!TrySetAt(hash, key, value))
            Traits::Grow(this);
        return true;
    }
};

}  // namespace hash_map
