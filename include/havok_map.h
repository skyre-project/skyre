// havok_map.h -- Havok's hash maps (hkPointerMap, hkMultiMap): a table of key and value whose size is a power of two; a key
// goes to the first free slot after the one its hash names. An empty slot has the key -1.
// Names src: HAVOK_SDK (hkMapBase) and GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include "havok_object.h"

extern "C" int hkMapBase_void_const_findKey(const void* map, const void* key);  // 140ac4c00: the first slot with the key, past the end if there is none
extern "C" int hkMapBase_findKey(const void* map, const void* key);  // 140aa6700: the same
extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const void* map, unsigned long long key, unsigned long long defaultValue);  // 140aa6960
extern "C" void hkMapBase_insert_a6a60(void* map, void* allocator, unsigned long long key, unsigned long long value);  // 140aa6a60
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_clear(void* map);  // 140aa6680: empties the map
extern "C" void hkMapBase_clearAndDeallocate_a66b0(void* map, void* allocator);  // 140aa66b0: hkMapBase::clearAndDeallocate
extern "C" void hkMapBase_dtor(void* map);  // 140aa6510: the destructor; does nothing

namespace havok {

struct MapEntry {
    unsigned long long key;    // 00
    unsigned long long value;  // 08
};
constexpr unsigned long long kEmptyKey = ~0ull;
constexpr unsigned int kMapDontFree = 0x80000000;  // in numElems: the map does not own its table
constexpr unsigned int kHashFactor = 0x9E3779B1;   // 2^32 divided by the golden ratio

__forceinline MapEntry* Entries(const clib::hkMapOf& map) { return (MapEntry*)map.elem; }
__forceinline bool IsValid(const clib::hkMapOf& map, int slot) { return slot <= map.hashMod; }

// The first used slot from `slot` on.
__forceinline int NextUsed(const clib::hkMapOf& map, int slot) {
    while (slot <= map.hashMod && Entries(map)[slot].key == kEmptyKey) ++slot;
    return slot;
}

// The next slot after `slot` that has the same key, for maps with several values for one key.
__forceinline int NextWithKey(const clib::hkMapOf& map, const void* key, int slot) {
    const int hashMod = map.hashMod;
    for (;;) {
        ++slot;
        if (slot > hashMod) slot = 0;
        const MapEntry& entry = Entries(map)[slot];
        if (entry.key == kEmptyKey) return hashMod + 1;
        if (entry.key == (unsigned long long)key) return slot;
    }
}

__forceinline unsigned long long MapWord(const void* pointer) { return (unsigned long long)pointer; }
__forceinline unsigned long long MapWord(int number) { return (unsigned long long)(long long)number; }
__forceinline unsigned long long MapWord(unsigned long long word) { return word; }

template <class Key, class Value> __forceinline void Insert(void* map, Key key, Value value) {
    hkMapBase_insert_a6a60(map, ContainerHeap(), MapWord(key), MapWord(value));
}

// The value of a key, or the default.
template <class Key> __forceinline int Lookup(const void* map, Key key, int defaultValue) {
    return (int)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(map, MapWord(key), MapWord(defaultValue));
}
template <class T, class Key> __forceinline T* LookupPointer(const void* map, Key key) {
    return (T*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(map, MapWord(key), 0);
}

// Gives the map a table of `slots` entries and puts what it holds into it again.
template <class InsertFunction> __forceinline void ResizeTable(clib::hkMapOf& map, int slots, InsertFunction insert) {
    const unsigned int dontFree = (unsigned int)map.numElems & kMapDontFree;
    MapEntry* oldEntries = Entries(map);
    const int oldSlots = map.hashMod + 1;

    map.elem = ContainerHeap()->blockAlloc(slots * (int)sizeof(MapEntry));
    for (int i = 0; i < slots; ++i) Entries(map)[i].key = kEmptyKey;
    map.numElems = 0;
    map.hashMod = slots - 1;

    for (int i = 0; i < oldSlots; ++i)
        if (oldEntries[i].key != kEmptyKey) insert(&map, oldEntries[i].key, oldEntries[i].value);
    if (!dontFree) ContainerHeap()->blockFree(oldEntries, oldSlots * (int)sizeof(MapEntry));
}

// A map that lives only as long as a function; starts without a table.
struct LocalMap : clib::hkMapOf {
    __forceinline LocalMap() {
        elem = nullptr;
        numElems = 0;
        hashMod = -1;
    }
    __forceinline ~LocalMap() {
        hkMapBase_clearAndDeallocate_a66b0(this, ContainerHeap());
        hkMapBase_dtor(this);
    }
    __forceinline bool Contains(const void* key) const { return IsValid(*this, hkMapBase_findKey(this, key)); }
    __forceinline int Size() const { return (int)((unsigned int)numElems & ~kMapDontFree); }
};

}  // namespace havok
