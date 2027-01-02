// hash_map.h -- the game's hash map (BSTHashMap on a BSTScatterTable): one array of entries. An entry sits at the place its
// hash says; entries that share a place are linked, and the last one of a chain points to the end mark of the map.
// Names: src: LE_MAP (the instances of the templates), src: GUESS (confidence: high) (what each step does)
// (our file, GPL-3.0-or-later)
#pragma once
#include <new>
#include <stddef.h>
#include <stdint.h>
#include <string.h>

#include "skd.h"
#include "types/MemoryManager.h"

extern "C" void* SKD_BY_ADDRESS(140cdf660)(void* heap, unsigned long long size, unsigned long long alignment);  // ScrapHeap::Allocate
extern "C" void SKD_BY_ADDRESS(140cdfc60)(void* heap, void* block);  // ScrapHeap::Deallocate
extern "C" void SKD_BY_ADDRESS(140ce2570)(unsigned* hash, unsigned value) throw(...);  // BSCRC32::CRC_4Bytes
extern "C" void SKD_BY_ADDRESS(140ce25f0)(void* hash, unsigned long long value) throw(...);  // BSCRC32::CRC_8Bytes
extern "C" void* SKD_BY_ADDRESS(140eb1040)(void* self, const void* other) throw(...);  // BSFixedString(const BSFixedString&)
extern "C" void* SKD_BY_ADDRESS(140eb11e0)(void* self, const void* other);  // BSFixedString::operator=(const BSFixedString&)
extern "C" void SKD_BY_ADDRESS(140eb1100)(void* self);  // BSFixedString::~BSFixedString()
extern "C" void SKD_BY_ADDRESS(1415a743c)(void* block, unsigned long long size);  // operator delete(void*, size_t) of the game
extern "C" long _InterlockedIncrement(long volatile* value);
extern "C" long _InterlockedDecrement(long volatile* value);
#pragma intrinsic(_InterlockedIncrement, _InterlockedDecrement)

namespace hash_map {
// Base of the objects that a map deletes. The game replaces `delete` by one that uses its memory manager; without this it
// would be that of the C++ runtime, which knows nothing of the block.
struct OnGameHeap {
    static __forceinline void operator delete(void* block, unsigned long long size) { SKD_BY_ADDRESS(1415a743c)(block, size); }
};


// A string of the game's string pool as a key: the same text is always the same pointer.
struct StringKey {
    const char* data;                   // 00

    __forceinline StringKey(const StringKey& other) { SKD_BY_ADDRESS(140eb1040)(this, &other); }
    __forceinline ~StringKey() { SKD_BY_ADDRESS(140eb1100)(this); }
    __forceinline StringKey& operator=(const StringKey& other) {
        SKD_BY_ADDRESS(140eb11e0)(this, &other);
        return *this;
    }
    __forceinline bool operator==(const StringKey& other) const { return data == other.data; }
};

template <class Object> __forceinline void ReleaseObject(Object* object) {
    if (object)
        object->Release();
}

// A counted object of which only the count is known; the count is at REFERENCES. src: SHAPE (class not known)
template <int REFERENCES = 8> struct Counted : OnGameHeap {
    virtual ~Counted();
    char pad08[REFERENCES - 8];
    volatile long references;

    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
template <> struct Counted<8> : OnGameHeap {
    virtual ~Counted();
    volatile long references;           // 08

    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};

// The same where the new count goes through a variable, as it does in some of the original's classes. src: SHAPE (class not known)
struct CountedByValue : OnGameHeap {
    virtual ~CountedByValue();
    volatile long references;           // 08

    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        const unsigned count = _InterlockedDecrement(&references);
        if (!count)
            delete this;
    }
};

// An object of the graphics engine (NiRefObject), which has a function of its own for its end. src: SHAPE (class not known)
struct NiCounted {
    virtual ~NiCounted();
    virtual void DeleteThis();
    volatile long references;           // 08

    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        const unsigned count = _InterlockedDecrement(&references);
        if (!count)
            DeleteThis();
    }
};

struct NiCountedDirect {  // without the variable
    virtual ~NiCountedDirect();
    virtual void DeleteThis();
    volatile long references;           // 08

    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            DeleteThis();
    }
};

// A counted pointer as a value (BSTSmartPointer). Object has AddRef() and Release().
template <class Object, void (*Release)(Object*) = ReleaseObject<Object>> struct Ref {
    Object* object;                     // 00

    __forceinline Ref() : object(nullptr) {}
    __forceinline Ref(const Ref& other) : object(other.object) {
        Object* const added = other.object;
        if (added)
            added->AddRef();
    }
    __forceinline ~Ref() { Release(object); }
    __forceinline Object* operator->() const { return object; }
    __forceinline bool operator==(const Ref& other) const { return object == other.object; }
    __forceinline Ref& operator=(const Ref& other) {
        Object* const added = other.object;
        Object* const old = object;
        if (added != old) {
            if (other.object)
                other.object->AddRef();
            object = added;
            Release(old);
        }
        return *this;
    }
    __forceinline Ref& operator=(Object* added) {
        if (added != object) {
            Object* const old = object;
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
    __forceinline bool operator==(const NiRef& other) const { return object == other.object; }
    __forceinline NiRef& operator=(const NiRef& other) {
        Object* const old = object;
        Object* const added = other.object;
        if (object != other.object) {
            if (added)
                added->AddRef();
            object = added;
            ReleaseObject(old);
        }
        return *this;
    }
};

__forceinline void Hash(unsigned* hash, const unsigned short& key) { SKD_BY_ADDRESS(140ce2570)(hash, key); }
__forceinline void Hash(unsigned* hash, const int& key) { SKD_BY_ADDRESS(140ce2570)(hash, key); }
__forceinline void Hash(unsigned* hash, const unsigned& key) { SKD_BY_ADDRESS(140ce2570)(hash, key); }
__forceinline void Hash(unsigned* hash, const unsigned long long& key) { SKD_BY_ADDRESS(140ce25f0)(hash, key); }
__forceinline void Hash(unsigned* hash, const StringKey& key) { SKD_BY_ADDRESS(140ce25f0)(hash, (unsigned long long)key.data); }
template <class Object, void (*Release)(Object*)> __forceinline void Hash(unsigned* hash, const Ref<Object, Release>& key) { SKD_BY_ADDRESS(140ce25f0)(hash, (unsigned long long)key.object); }
template <class Object> __forceinline void Hash(unsigned* hash, const NiRef<Object>& key) { SKD_BY_ADDRESS(140ce25f0)(hash, (unsigned long long)key.object); }
template <class Object> __forceinline void Hash(unsigned* hash, Object* const& key) { SKD_BY_ADDRESS(140ce25f0)(hash, (unsigned long long)key); }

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

// A value of two fields that are copied one after the other. src: SHAPE (class not known)
template <class First, class Second> struct Two {
    First first;
    Second second;

    __forceinline Two(const Two& other) : first(other.first), second(other.second) {}
    __forceinline Two& operator=(const Two& other) {
        first = other.first;
        second = other.second;
        return *this;
    }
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

// How much room the original has for a hash while it inserts.
template <class Key> struct HashRoom { enum { COUNT = 4 }; };
template <> struct HashRoom<unsigned short> { enum { COUNT = 1 }; };

// Tells the functions below whether a type is plain data.
template <bool PLAIN> struct Plain {};

template <class Key, class Value> struct Entry {
    Pair<Key, Value> value;
    Entry* next;                        // null: the entry is free

    __forceinline bool IsFree() const { return !next; }
    // A new key and value are made in the memory of a free entry; plain data is only assigned.
    __forceinline void SetValue(const Key& key, const Value& newValue, Plain<false>) { new (&value) Pair<Key, Value>(key, newValue); }
    __forceinline void SetValue(const Key& key, const Value& newValue, Plain<true>) {
        value.first = key;
        value.Assign(newValue);
    }
    __forceinline void Set(const Key& key, const Value& newValue, Entry* newNext) {
        SetValue(key, newValue, Plain<__is_trivially_copyable(Key) && __is_trivially_copyable(Value)>());
        next = newNext;
    }
    __forceinline void Free() {
        next = nullptr;
        value.~Pair<Key, Value>();
    }
};

// The end of an entry that leaves its chain; `link` is its `next`.
template <class Value> struct Last {
    template <class EntryType> static __forceinline void Free(EntryType& entry, EntryType*& link) {
        link = nullptr;
        entry.value.~Pair();
    }
};
// The original reads the pointer before it frees the entry.
template <class Object, void (*Release)(Object*)> struct Last<Ref<Object, Release>> {
    template <class EntryType> static __forceinline void Free(EntryType& entry, EntryType*& link) {
        Object* const object = entry.value.second.object;
        link = nullptr;
        Release(object);
        DestroyKey(entry.value.first);
    }
    template <class Key> static __forceinline void DestroyKey(Key& key) { key.~Key(); }
};

// What an insertion does with a key that the map has already, and its results.
struct ReplaceValue {
    typedef bool Result;
    enum : bool { NO_ROOM = false, ADDED = true };
    template <class Pair, class Value> static __forceinline bool Known(Pair& pair, const Value& value) {
        pair.Assign(value);
        return true;
    }
};
struct KeepValue {
    typedef int Result;
    enum { NO_ROOM = 0, ADDED = 1, KNOWN = -1 };
    template <class Pair, class Value> static __forceinline int Known(Pair&, const Value&) { return KNOWN; }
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
        const EntryType* const entries = Entries();
        bool found = false;
        if (entries) {
            const EntryType* entry = &entries[hash & (capacity - 1)];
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

    __forceinline bool Contains(const Key& key) const {
        const unsigned hash = HashOf(key);
        const EntryType* const entries = Entries();
        bool found = false;
        if (entries) {
            const EntryType* entry = &entries[hash & (capacity - 1)];
            if (!entry->IsFree()) {
                do {
                    if (entry->value.first == key)
                        found = true;
                    else
                        entry = entry->next;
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

    // Takes a used entry out of its chain; `before` is the one in front of it, null for the first one.
    __forceinline void Unlink(EntryType* entry, EntryType* before) {
        EntryType*& link = entry->next;
        if (link == end) {
            if (before)
                before->next = end;
            Last<Value>::Free(*entry, link);
        } else {  // the next one of the chain takes its place
            EntryType* const next = link;
            Last<Value>::Free(*entry, link);
            memcpy_s(entry, sizeof(EntryType), next, sizeof(EntryType));
            next->next = nullptr;
        }
        ++free;
    }

    // Removes the key. False when the map does not have it.
    __forceinline bool RemoveAt(const Key& key) {
        const unsigned hash = HashOf(key);
        EntryType* const entries = Entries();
        bool removed = false;
        if (entries) {
            EntryType* entry = &entries[hash & (capacity - 1)];
            if (!entry->IsFree()) {
                EntryType* before = nullptr;
                do {
                    if (entry->value.first == key) {
                        removed = true;
                        Unlink(entry, before);
                    } else {
                        before = entry;
                        entry = entry->next;
                    }
                } while (!removed && entry != end);
            }
        }
        return removed;
    }

    // The same; `value` receives the value that the key had.
    __forceinline bool RemoveAt(const Key& key, Value& value) {
        const unsigned hash = HashOf(key);
        EntryType* const entries = Entries();
        bool removed = false;
        if (entries) {
            EntryType* entry = &entries[hash & (capacity - 1)];
            if (!entry->IsFree()) {
                EntryType* before = nullptr;
                do {
                    if (entry->value.first == key) {
                        removed = true;
                        value = entry->value.second;
                        Unlink(entry, before);
                    } else {
                        before = entry;
                        entry = entry->next;
                    }
                } while (!removed && entry != end);
            }
        }
        return removed;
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

    // Adds the key. Mode says what happens when the map has it already, and what the result is.
    template <class Mode> __forceinline typename Mode::Result TryInsert(unsigned hash, const Key& key, const Value& value) {
        EntryType* const entries = Entries();
        if (!entries)
            return Mode::NO_ROOM;
        EntryType* const place = &entries[hash & (capacity - 1)];
        if (place->IsFree()) {
            place->Set(key, value, end);
            --free;
            return Mode::ADDED;
        }
        EntryType* entry = place;
        do {
            if (entry->value.first == key) {
                return Mode::Known(entry->value, value);
            }
            entry = entry->next;
        } while (entry != end);

        EntryType* const other = TakeFree(entries);
        if (!other)
            return Mode::NO_ROOM;
        unsigned otherHash[HashRoom<Key>::COUNT];  // only the first one is used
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
        return Mode::ADDED;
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
        while (!TryInsert<ReplaceValue>(hash, key, value))
            Grow(this);
        return true;
    }

    // Adds the key. False when the map has it already; its value stays as it is.
    template <void (*Grow)(void* table)> __forceinline bool Add(const Key& key, const Value& value) {
        const unsigned hash = HashOf(key);
        int result;
        while (!(result = TryInsert<KeepValue>(hash, key, value)))
            Grow(this);
        return result == KeepValue::ADDED;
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

// A whole map. The functions that only look something up receive it; those that change it receive `table`.
template <class Key, class Value> struct Map {
    uint64_t unk00;                     // 00
    HeapTable<Key, Value> table;        // 08
};
static_assert(sizeof(Map<unsigned, unsigned>) == 0x30, "Map layout");

// The table of a map that is declared with the plain type clib::BSTScatterTable (or with its part from 08 on).
template <class Key, class Value, class Plain> __forceinline HeapTable<Key, Value>& TableOf(Plain& map) {
    static_assert(sizeof(Plain) == 0x30 || sizeof(Plain) == 0x28, "not a map");
    return *(HeapTable<Key, Value>*)((char*)&map + sizeof(Plain) - 0x28);
}
template <class Key, class Value, class Plain> __forceinline const HeapTable<Key, Value>& TableOf(const Plain& map) {
    return TableOf<Key, Value>(const_cast<Plain&>(map));
}

// The array is on a scrap heap, for a map that lives only for a short time.
template <class Key, class Value> struct ScrapTable : public Table<Key, Value, ScrapTable<Key, Value>> {
    enum { SMALLEST = 8 };
    typedef Entry<Key, Value> EntryType;

    void* heap;                         // 18
    EntryType* entries;                 // 20

    __forceinline EntryType* NewArray(unsigned count) { return (EntryType*)SKD_BY_ADDRESS(140cdf660)(heap, sizeof(EntryType) * (unsigned long long)count, 8); }
    __forceinline void FreeArray(EntryType* array) { SKD_BY_ADDRESS(140cdfc60)(heap, array); }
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
