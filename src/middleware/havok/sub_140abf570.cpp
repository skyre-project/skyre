// name: hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator>::insert  // src: HAVOK_SDK (between matched neighbours of the same object 0.824, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared void hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator>::insert(unsigned long,unsigned long))
// Sets the value for a key; the map keeps the pointer to the text. More than half of the places are never used.
#include "havok_b_string_map.h"

extern "C" void hkCachedHashMap_resizeTable_bf970(havok::StringMap* map, int capacity);  // 140abf970: resizeTable

static __forceinline long long HashOf(const char* text) {
    constexpr long long kNoSign = 0x7FFFFFFFFFFFFFFF;  // so that no text has the hash that marks a free place
    long long hash = 0;
    for (; *text; ++text)
        hash = (signed char)*text + 31 * hash;
    return hash & kNoSign;
}

extern "C" void sub_140abf570(havok::StringMap* self, const char* key, const void* value) {
    using havok::StringMap;
    const long long hash = HashOf(key);
    if (2 * self->numEntries > self->hashMask)
        hkCachedHashMap_resizeTable_bf970(self, 2 * (self->hashMask + 1));

    long long place = hash & self->hashMask;
    while (self->entries[place].hash != StringMap::kEmpty &&
           (self->entries[place].hash != hash || hkString_strCmp(key, self->entries[place].key) != 0))
        place = self->NextPlace(place);
    if (self->entries[place].hash == StringMap::kEmpty)
        ++self->numEntries;

    StringMap::Entry& entry = self->entries[place];
    entry.hash = hash;
    entry.key = key;
    entry.value = value;
}
