// hash_map.h -- the game's hash map (BSTHashMap on a BSTScatterTable): one array of entries. An entry sits at the place its
// hash says; entries that share a place are linked, and the last one of a chain points to the end mark of the map.
// Names: src: LE_MAP (the instances of the templates), src: GUESS (confidence: high) (what each step does)
// (our file, GPL-3.0-or-later)
#pragma once
#include <new>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

#include "types/MemoryManager.h"

extern "C" void* ScrapHeap_Allocate(void* heap, unsigned long long size, unsigned long long alignment);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(void* heap, void* block);  // 140cdfc60
extern "C" void BSCRC32_CRC_4Bytes(unsigned* hash, unsigned value);  // 140ce2570
extern "C" void BSCRC32_CRC_8Bytes(void* hash, unsigned long long value);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* self, const void* other) throw(...);  // 140eb1040: BSFixedString(const BSFixedString&)
extern "C" void* BSFixedString_assign_b11e0(void* self, const void* other);  // 140eb11e0: BSFixedString::operator=(const BSFixedString&)
extern "C" void BSFixedString_Release(void* self);  // 140eb1100: BSFixedString::~BSFixedString()
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c: operator delete(void*, size_t) of the game
extern "C" long _InterlockedIncrement(long volatile* value);
extern "C" long _InterlockedDecrement(long volatile* value);
#pragma intrinsic(_InterlockedIncrement, _InterlockedDecrement)

namespace hash_map {
// Base of the objects that a map deletes. The game replaces `delete` by one that uses its memory manager; without this it
// would be that of the C++ runtime, which knows nothing of the block.
struct OnGameHeap {
    static __forceinline void operator delete(void* block, unsigned long long size) { operator_delete_sized(block, size); }
};


// A string of the game's string pool as a key: the same text is always the same pointer.
struct StringKey {
    const char* data;                   // 00

    __forceinline StringKey(const StringKey& other) { BSFixedString_ctor_b1040(this, &other); }
    __forceinline ~StringKey() { BSFixedString_Release(this); }
    __forceinline StringKey& operator=(const StringKey& other) {
        BSFixedString_assign_b11e0(this, &other);
        return *this;
    }
    __forceinline bool operator==(const StringKey& other) const { return data == other.data; }
};

template <class Object> __forceinline void ReleaseObject(Object* object) {
    if (object)
        object->Release();
}

// A counted pointer as a value (BSTSmartPointer). Object has AddRef() and Release().
template <class Object, void (*Release)(Object*) = ReleaseObject<Object>> struct Ref {
    Object* object;                     // 00

    __forceinline Ref(const Ref& other) : object(other.object) {
        Object* const added = other.object;
        if (added)
            added->AddRef();
    }
    __forceinline ~Ref() { Release(object); }
    __forceinline Ref& operator=(const Ref& other) {
        Object* const added = other.object;
        Object* const old = object;
        if (added != old) {
            if (added)
                added->AddRef();
            object = added;
            Release(old);
        }
        return *this;
    }
};

// The same for the objects of the graphics engine (NiPointer).
template <class Object> struct NiRef {
    Object* object;                     // 00

    __forceinline NiRef(const NiRef& other) : object(other.object) {
        Object* const added = other.object;
        if (added)
            added->AddRef();
        object = added;
    }
    __forceinline ~NiRef() { ReleaseObject(object); }
    __forceinline NiRef& operator=(const NiRef& other) {
        Object* const old = object;
        Object* const added = other.object;
        if (old != added) {
            if (added)
                added->AddRef();
            object = added;
            ReleaseObject(old);
        }
        return *this;
    }
};

__forceinline void Hash(unsigned* hash, const unsigned& key) { BSCRC32_CRC_4Bytes(hash, key); }
__forceinline void Hash(unsigned* hash, const unsigned long long& key) { BSCRC32_CRC_8Bytes(hash, key); }
__forceinline void Hash(unsigned* hash, const StringKey& key) { BSCRC32_CRC_8Bytes(hash, (unsigned long long)key.data); }

template <class Key> __forceinline unsigned HashOf(const Key& key) {
    unsigned hash;
    Hash(&hash, key);
    return hash;
}

template <class Key, class Value> struct Pair {
    Key first;
    Value second;

    __forceinline Pair(const Key& key, const Value& value) : first(key), second(value) {}
    __forceinline void Assign(const Value& value) { second = value; }
    __forceinline void* ValueAddress() { return &second; }
};

// A key or a value of which only the size is known.
template <int SIZE> struct Bytes {
    char bytes[SIZE];
};

// The value type of a set, which has only keys.
struct Nothing {};
template <class Key> struct Pair<Key, Nothing> {
    Key first;

    __forceinline Pair(const Key& key, const Nothing&) : first(key) {}
    __forceinline void Assign(const Nothing&) {}
    __forceinline void* ValueAddress() { return &first; }  // of a set: the key is the value
};

template <class Key, class Value> struct Entry {
    Pair<Key, Value> value;
    Entry* next;                        // null: the entry is free

    __forceinline bool IsFree() const { return !next; }
    __forceinline void Set(const Key& key, const Value& newValue, Entry* newNext) {
        new (&value) Pair<Key, Value>(key, newValue);
        next = newNext;
    }
    __forceinline void Free() {
        next = nullptr;
        value.~Pair<Key, Value>();
    }
};

// A map without its first member: what the functions that change a map receive. Self is one of the tables below, which have the array.
template <class Key, class Value, class Self> struct Table {
    typedef Entry<Key, Value> EntryType;

    uint32_t pad00;                     // 00
    uint32_t capacity;                  // 04  a power of two
    uint32_t free;                      // 08  how many entries are free
    uint32_t lastFree;                  // 0C  the search for a free entry goes on before this one
    EntryType* end;                     // 10  the last entry of every chain points here

    __forceinline EntryType* Entries() const { return static_cast<const Self*>(this)->entries; }

    __forceinline bool Find(const Key& key, Value& value) const {
        const unsigned hash = HashOf(key);
        if (!Entries())
            return false;
        EntryType* entry = &Entries()[hash & (capacity - 1)];
        if (entry->IsFree())
            return false;
        do {
            if (entry->value.first == key) {
                value = entry->value.second;
                return true;
            }
            entry = entry->next;
        } while (entry != end);
        return false;
    }

    // The same as Find, but as the lookups that are functions of their own are compiled: one way out, through a flag.
    __forceinline bool GetAt(const Key& key, Value& value) const {
        const unsigned hash = HashOf(key);
        bool found = false;
        if (Entries()) {
            const EntryType* entry = &Entries()[hash & (capacity - 1)];
            if (!entry->IsFree()) {
                do {
                    if (entry->value.first == key) {
                        value = entry->value.second;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != end);
            }
        }
        return found;
    }

    // The value of the key; zero when the map does not have it.
    __forceinline Value ValueOf(const Key& key) const {
        const unsigned hash = HashOf(key);
        if (Entries()) {
            const EntryType* entry = &Entries()[hash & (capacity - 1)];
            if (!entry->IsFree()) {
                do {
                    if (entry->value.first == key)
                        return entry->value.second;
                    entry = entry->next;
                } while (entry != end);
            }
        }
        return Value();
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
        EntryType* const entries = Entries();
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
                entry->value.Assign(value);
                return true;
            }
            entry = entry->next;
        } while (entry != end);

        EntryType* const other = TakeFree(entries);
        if (!other)
            return false;
        unsigned otherHash[4];  // only the first one is used, but the original has room for four
        Hash(otherHash, place->value.first);
        EntryType* home = &entries[otherHash[0] & (capacity - 1)];
        if (place == home) {  // the entry at the place belongs there: the new one follows it
            other->Set(key, value, place->next);
            place->next = other;
        } else {  // it belongs to another chain: it moves away
            while (home->next != place)
                home = home->next;
            memcpy(other, place, sizeof(EntryType));  // moved, not copied: no reference count changes
            home->next = other;
            place->Set(key, value, end);
        }
        return true;
    }

    // Puts a used entry of the old array into the new one. There is always room.
    __forceinline void MoveIn(EntryType& from) {
        const unsigned hash = HashOf(from.value.first);
        EntryType* const entries = Entries();
        if (!entries)
            return;
        EntryType* const place = &entries[hash & (capacity - 1)];
        if (place->IsFree()) {
            memcpy_s(place, sizeof(EntryType), &from, sizeof(EntryType));
            place->next = end;
            --free;
            return;
        }
        EntryType* const other = TakeFree(entries);
        EntryType* home = &entries[HashOf(place->value.first) & (capacity - 1)];
        if (place == home) {
            memcpy_s(other, sizeof(EntryType), &from, sizeof(EntryType));
            other->next = place->next;
            place->next = other;
        } else {
            while (home->next != place)
                home = home->next;
            memcpy_s(other, sizeof(EntryType), place, sizeof(EntryType));
            home->next = other;
            memcpy_s(place, sizeof(EntryType), &from, sizeof(EntryType));
            place->next = end;
        }
    }

    // Makes the array twice as big and puts every entry at its new place.
    __forceinline void MakeBigger() {
        const unsigned oldCapacity = capacity;
        EntryType* const oldEntries = Entries();
        const unsigned newCapacity = oldCapacity ? oldCapacity * 2 : Self::SMALLEST;
        EntryType* const newEntries = static_cast<Self*>(this)->NewArray(newCapacity);
        static_cast<Self*>(this)->entries = newEntries;
        capacity = newCapacity;
        free = newCapacity;
        lastFree = newCapacity;
        if (newEntries) {
            EntryType* entry = newEntries;
            for (unsigned left = newCapacity; left; --left, ++entry)
                entry->next = nullptr;
        }
        if (oldEntries) {
            EntryType* entry = oldEntries;
            unsigned left = oldCapacity;
            for (; left--; ++entry) {
                if (!entry->IsFree())
                    MoveIn(*entry);
            }
            static_cast<Self*>(this)->FreeArray(oldEntries);
        }
    }

    // Empties the map. Each entry's key and value go to kLast first; freeArray: the array goes as well.
    // body: MUDCRAB (bsscript/Key29ca60.cpp)
    template <void (*kLast)(void* key, void* value)> __forceinline void Clear(bool freeArray) {
        EntryType* entry = Entries();
        if (entry) {
            unsigned count = capacity;
            while (count--) {
                if (!entry->IsFree()) {
                    kLast(&entry->value.first, entry->value.ValueAddress());
                    entry->Free();
                }
                ++entry;
            }
            if (freeArray) {
                Self* self = static_cast<Self*>(this);
                self->FreeArray(self->entries);
                capacity = 0;
                free = 0;
                self->entries = nullptr;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        free = capacity;
        lastFree = capacity;
    }

    // The same with the function for the key and value as a parameter. // src: FO4_PDB (KillTable)
    __forceinline void KillTable(void (*functor)(void* key, void* value), bool freeArray) {
        EntryType* entry = Entries();
        if (entry) {
            unsigned count = capacity;
            while (count--) {
                if (!entry->IsFree()) {
                    functor(&entry->value.first, entry->value.ValueAddress());
                    entry->Free();
                }
                ++entry;
            }
            if (freeArray) {
                Self* self = static_cast<Self*>(this);
                self->FreeArray(self->entries);
                capacity = 0;
                self->entries = nullptr;
            }
        } else {
            capacity = 0;
        }
        free = capacity;
        lastFree = capacity;
    }

    // Adds the key or gives it a new value; Grow makes the array bigger. Always true.
    template <void (*Grow)(void* table)> __forceinline bool SetAt(const Key& key, const Value& value) {
        const unsigned hash = HashOf(key);
        while (!TrySetAt(hash, key, value))
            Grow(this);
        return true;
    }
};

// The array is on the game's heap.
template <class Key, class Value> struct HeapTable : public Table<Key, Value, HeapTable<Key, Value>> {
    enum { SMALLEST = 8 };
    typedef Entry<Key, Value> EntryType;

    uint64_t unk18;                     // 18
    EntryType* entries;                 // 20

    __forceinline EntryType* NewArray(unsigned count) { return (EntryType*)MemoryManager::Instance().Allocate(sizeof(EntryType) * (unsigned long long)count, 0, false); }
    __forceinline void FreeArray(EntryType* array) { MemoryManager::Instance().Deallocate(array, false); }
};
static_assert(sizeof(HeapTable<unsigned, unsigned>) == 0x28, "HeapTable layout");

// The array is on a scrap heap, for a map that lives only for a short time.
template <class Key, class Value> struct ScrapTable : public Table<Key, Value, ScrapTable<Key, Value>> {
    enum { SMALLEST = 8 };
    typedef Entry<Key, Value> EntryType;

    void* heap;                         // 18
    EntryType* entries;                 // 20

    __forceinline EntryType* NewArray(unsigned count) { return (EntryType*)ScrapHeap_Allocate(heap, sizeof(EntryType) * (unsigned long long)count, 8); }
    __forceinline void FreeArray(EntryType* array) { ScrapHeap_Deallocate(heap, array); }
};
static_assert(sizeof(ScrapTable<unsigned, unsigned>) == 0x28, "ScrapTable layout");

// The array comes from somewhere else: FreeIt gives it back.
template <class Key, class Value, void (*FreeIt)(void* array)> struct OtherTable : public Table<Key, Value, OtherTable<Key, Value, FreeIt>> {
    typedef Entry<Key, Value> EntryType;

    uint64_t unk18;                     // 18
    EntryType* entries;                 // 20

    __forceinline void FreeArray(EntryType* array) { FreeIt(array); }
};

// The array is in the map itself.
template <class Key, class Value, int SIZE> struct StaticTable : public Table<Key, Value, StaticTable<Key, Value, SIZE>> {
    enum { SMALLEST = SIZE };
    typedef Entry<Key, Value> EntryType;

    char storage[SIZE * sizeof(Entry<Key, Value>)];  // 18
    EntryType* entries;

    __forceinline EntryType* NewArray(unsigned) { return (EntryType*)storage; }
    __forceinline void FreeArray(EntryType*) {}
};

}  // namespace hash_map
