// name: hkMapBase::findOrInsertKey  // src: GUESS (confidence: high) (returns the slot of the key, entered with the value if it is new)
// The slot of a key; a key that is not there yet is entered with the given value.
#include "havok_map.h"

extern "C" void hkMapBase_resizeTable_c5be0(clib::hkMapOf* map, int slots);  // 140ac5be0: gives the map a larger table

extern "C" int sub_140ac4f50(clib::hkMapOf* self, unsigned long long key, unsigned long long value) {
    if (2 * self->numElems + 2 > self->hashMod) hkMapBase_resizeTable_c5be0(self, 2 * self->hashMod + 2);

    const unsigned int hashMod = self->hashMod;
    havok::MapEntry* entries = havok::Entries(*self);
    unsigned int slot = ((unsigned int)key * havok::kHashFactor) & hashMod;
    for (; entries[slot].key != key; slot = (slot + 1) & hashMod) {
        if (entries[slot].key != havok::kEmptyKey) continue;
        entries[slot].key = key;
        entries[slot].value = value;
        ++self->numElems;
        break;
    }
    return slot;
}
