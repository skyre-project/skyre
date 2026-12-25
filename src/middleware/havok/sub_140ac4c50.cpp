// name: hkMapBase<int>::findKey  // src: HAVOK_SDK (hkMap.h; the hash of a number)
// The first slot with a number for its key, or one past the table.
#include "havok_map_find.h"
#include "havok_map.h"

extern "C" long long sub_140ac4c50(const clib::hkMapOf* self, unsigned long long key) {
    const int hashMod = self->hashMod;
    for (unsigned slot = havok::HashOfInt((int)key) & hashMod;; slot = (slot + 1) & hashMod) {
        const unsigned long long other = havok::Entries(*self)[slot].key;
        if (other == havok::kEmptyKey)
            return hashMod + 1;
        if (other == key)
            return slot;
    }
}
