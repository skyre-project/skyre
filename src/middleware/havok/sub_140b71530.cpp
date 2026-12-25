// name: hkMap_remove_pairKey  // src: GUESS (confidence: medium) (hkMapBase::remove(Iterator) for the map of pair keys that sub_140b712c0 reads; sub_140b714f0 removes a key with it)
// sub_140b71530: takes the entry at a slot out of a hash map with keys of two 64-bit values, then moves the entries after
// it back into the gap when the slot their hash names is not between them and the gap (as havok_map_remove.h does for
// single keys). A key with a zero half marks an empty slot.
#include "types/_hk.h"

namespace {
struct Struct_140b71530_key {
    unsigned long long first;           // 00
    unsigned long long second;          // 08
};
static_assert(sizeof(Struct_140b71530_key) == 0x10, "Struct_140b71530_key layout");

struct Struct_140b71530_entry {
    Struct_140b71530_key key;           // 00
    long long value;                    // 10
};
static_assert(sizeof(Struct_140b71530_entry) == 0x18, "Struct_140b71530_entry layout");

const unsigned int kHashFactor = 0x9E3779B1;

__forceinline unsigned int HashOf(const Struct_140b71530_key& key) {
    return (unsigned int)(((key.first << 28) + key.second) >> 4) * kHashFactor;
}

__forceinline bool IsEmpty(const Struct_140b71530_key& key) { return !key.first || !key.second; }

__forceinline Struct_140b71530_entry* Entries(const clib::hkMapOf* map) { return (Struct_140b71530_entry*)map->elem; }
}

extern "C" void sub_140b71530(clib::hkMapOf* self /* src: GUESS (high) */, unsigned int iterator /* src: GUESS (high) */) {
    unsigned int index = iterator;
    --self->numElems;
    Entries(self)[index].key.first = 0;
    Entries(self)[index].key.second = 0;
    unsigned int hashMod = self->hashMod;

    // the first slot of the run the gap is in
    unsigned int runStart = index;
    do
        runStart = (runStart + hashMod) & hashMod;
    while (!IsEmpty(Entries(self)[runStart].key));
    runStart = (runStart + 1) & hashMod;

    for (unsigned int slot = index + 1;; ++slot) {
        slot &= hashMod;
        Struct_140b71530_entry* entries = Entries(self);
        const Struct_140b71530_key key = entries[slot].key;
        if (IsEmpty(key))
            return;
        const unsigned int home = HashOf(key) & hashMod;
        const bool moves = (slot < runStart || home <= index) && (slot >= index || (home <= index && home > slot)) &&
                           (home <= index || home >= runStart);
        if (moves) {
            entries[index].key = entries[slot].key;
            Entries(self)[index].value = Entries(self)[slot].value;
            const unsigned int vacated = slot;
            index = slot;
            Entries(self)[vacated].key.first = 0;
            Entries(self)[vacated].key.second = 0;
        }
        hashMod = self->hashMod;
    }
}
