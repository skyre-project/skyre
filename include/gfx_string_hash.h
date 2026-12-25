// gfx_string_hash.h -- hash tables of Scaleform GFx whose keys are strings (GStringHash). Names: src: SCALEFORM_SDK (GStringHash.h)
#pragma once
#include "gfx_hash.h"
#include "gfx_text.h"

extern "C" size_t GString_BernsteinHashFunctionCIS(const void* text, size_t size, size_t seed);  // 140cfe240: a hash that takes upper and lower case as the same

namespace gfx {

template <class Value> struct StringEntry {
    long long next;  // 00
    size_t place;    // 08
    String key;      // 10
    Value value;     // 18
};

// What the functions that add an entry are given.
template <class Value> struct StringAndValue {
    const String* key;   // 00
    const Value* value;  // 08
};

__forceinline size_t HashOfString(const String* string) {
    constexpr size_t kHashSeed = 5381;
    return GString_BernsteinHashFunctionCIS(string->Data()->text, string->Data()->Size(), kHashSeed);
}

__forceinline bool IsSameText(const char* first, const char* second) {
    while (*first && *first == *second) {
        ++first;
        ++second;
    }
    return *first == *second;
}

// Finds a string; upper and lower case are different, although their hashes are not.
template <class Value> __forceinline StringEntry<Value>* FindString(HashTable* table, const String* key, size_t hash) {
    typedef StringEntry<Value> Entry;
    const long long index =
        FindCached<Entry>(table, hash, [=](const Entry& entry) { return IsSameText(entry.key.Data()->text, key->Data()->text); });
    return index < 0 ? nullptr : &table->Entries<Entry>()[index];
}

}  // namespace gfx
