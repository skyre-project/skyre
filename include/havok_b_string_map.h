// havok_b_string_map.h -- hkCachedHashMap with texts as keys: an open table, the hashes are stored beside the keys.
// Names: src: HAVOK_SDK (hkCachedHashMap, hkStringMapOperations)
#pragma once
#include <stddef.h>

extern "C" int hkString_strCmp(const char* left, const char* right);  // 140aa58f0: hkString::strCmp

namespace havok {

struct StringMap {  // hkCachedHashMap<hkStringMapOperations, ...>
    static constexpr long long kEmpty = -1;

    struct Entry {
        long long hash;    // 00  kEmpty if the place is free
        const char* key;   // 08
        const void* value;  // 10
    };
    Entry* entries;  // 00
    int numEntries;  // 08
    int hashMask;    // 0C

    __forceinline long long NextPlace(long long place) const { return hashMask & (place + 1); }

    // Looks every key up again, which would never end if the table were damaged.
    __forceinline bool IsOk() const {
        for (int i = 0; i <= hashMask; ++i) {
            const long long hash = entries[i].hash;
            if (hash == kEmpty)
                continue;
            const char* key = entries[i].key;
            long long place = hashMask & hash;
            while (entries[place].hash != hash || hkString_strCmp(key, entries[place].key) != 0)
                place = NextPlace(place);
        }
        return true;
    }
};
static_assert(sizeof(StringMap::Entry) == 0x18 && offsetof(StringMap, hashMask) == 0x0C, "hkCachedHashMap layout");

}  // namespace havok
