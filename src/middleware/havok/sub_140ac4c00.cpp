// name: hkMapBase<void const*>::findKey  // src: HAVOK_SDK (hkMap.h; the hash of a pointer)
// The first slot with a pointer for its key, or one past the table.
#include "havok_map_find.h"
#include "havok_map.h"

extern "C" int sub_140ac4c00(const clib::hkMapOf* self, const void* key) {
    const unsigned long long word = (unsigned long long)key;
    const int hashMod = self->hashMod;
    for (unsigned slot = havok::HashOfPointer(word) & hashMod;; slot = (slot + 1) & hashMod) {
        const unsigned long long other = havok::Entries(*self)[slot].key;
        if (other == havok::kEmptyKey)
            return hashMod + 1;
        if (other == word)
            return slot;
    }
}
