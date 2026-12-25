// name: hkMap_getWithDefault_pairKey  // src: GUESS (confidence: medium) (hkMap::getWithDefault for a key of two 64-bit values (an ordered pair, built by sub_140b70af0); a key with a zero half marks an empty slot)
// sub_140b712c0: the value stored for a pair key, or `defaultValue` when the map does not have it.
#include "types/_hk.h"

namespace {
struct Struct_140b712c0_key {
    unsigned long long first;           // 00  the smaller of the two
    unsigned long long second;          // 08
};
static_assert(sizeof(Struct_140b712c0_key) == 0x10, "Struct_140b712c0_key layout");

struct Struct_140b712c0_entry {
    Struct_140b712c0_key key;           // 00
    long long value;                    // 10
};
static_assert(sizeof(Struct_140b712c0_entry) == 0x18, "Struct_140b712c0_entry layout");

const unsigned int kHashFactor = 0x9E3779B1;  // 2^32 divided by the golden ratio

__forceinline unsigned int HashOf(const Struct_140b712c0_key& key) {
    return (unsigned int)(((key.first << 28) + key.second) >> 4) * kHashFactor;
}
}

extern "C" long long sub_140b712c0(const clib::hkMapOf* self /* src: GUESS (high) */, const Struct_140b712c0_key* key /* src: GUESS (high) */,
                                   long long defaultValue /* src: GUESS (high) */) {
    const int hashMod = self->hashMod;
    if (hashMod <= 0)
        return defaultValue;
    const Struct_140b712c0_entry* entries = (const Struct_140b712c0_entry*)self->elem;
    for (unsigned int slot = HashOf(*key);; ++slot) {
        slot &= (unsigned int)hashMod;
        const Struct_140b712c0_entry& entry = entries[slot];
        if (!entry.key.first || !entry.key.second)
            return defaultValue;
        if (entry.key.first == key->first && entry.key.second == key->second)
            return entry.value;
    }
}
