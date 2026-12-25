// name: hkMapBase::remove  // src: GUESS (confidence: high) (empties a slot and closes the gap)
// Empties a slot. Entries behind it that could not go to their own slot move up, so that a search still finds them.
#include "havok_map.h"

extern "C" void sub_140ac58a0(clib::hkMapOf* self, unsigned int slot) {
    --self->numElems;
    havok::Entries(*self)[slot].key = havok::kEmptyKey;

    // The first slot of the run of used slots around the gap.
    unsigned int runStart = (slot + self->hashMod) & self->hashMod;
    while (havok::Entries(*self)[runStart].key != havok::kEmptyKey) runStart = (runStart + self->hashMod) & self->hashMod;
    runStart = (runStart + 1) & self->hashMod;

    unsigned int gap = slot;
    for (unsigned int i = (gap + 1) & self->hashMod; havok::Entries(*self)[i].key != havok::kEmptyKey; i = (i + 1) & self->hashMod) {
        havok::MapEntry* entries = havok::Entries(*self);
        const unsigned int home = ((unsigned int)entries[i].key * havok::kHashFactor) & self->hashMod;
        // An entry stays if its own slot lies behind the gap; the run may go around the end of the table.
        if (i >= runStart && home > gap) continue;
        if (i < gap && (home > gap || home <= i)) continue;
        if (home > gap && home < runStart) continue;
        entries[gap] = entries[i];
        gap = i;
        entries[gap].key = havok::kEmptyKey;
    }
}
