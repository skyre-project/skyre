// name: hkMapBase<hkDataObject::Handle, hkDataObject::Handle>::remove_Slot  // src: HAVOK_SDK (hkMap.h: remove with an iterator; sub_140c67a80 finds the slot)
// Takes the entry at a slot out of the map.
#include "havok_map_rebuild.h"

namespace {
struct Entry : havok::HandleToHandle {};
constexpr unsigned long long kFree = havok::kEmptyKey;

__forceinline unsigned Home(const Entry& entry, unsigned hashMod) { return havok::FirstSlot(entry.key) & hashMod; }
}

extern "C" void sub_140c67ac0(havok::HandleMap<Entry>* self, unsigned index) {
    --self->numEntries;
    self->entries[index].key.p0 = kFree;
    unsigned hashMod = (unsigned)self->hashMod;
    // the first slot of the run that the gap is in
    unsigned runStart = (index + hashMod) & hashMod;
    while (!self->entries[runStart].key.IsFree()) runStart = (runStart + hashMod) & hashMod;
    runStart = (runStart + 1) & hashMod;

    for (unsigned slot = (index + 1) & hashMod; !self->entries[slot].key.IsFree(); slot = (slot + 1) & hashMod) {
        const unsigned home = Home(self->entries[slot], hashMod);
        // An entry moves back into the gap unless its home lies between the two; the run may wrap around the end of the table.
        const bool moves = (slot < runStart || home <= index) && (slot >= index || (home <= index && home > slot)) && (home <= index || home >= runStart);
        if (moves) {
            self->entries[index] = self->entries[slot];
            self->entries[slot].key.p0 = kFree;
            index = slot;
        }
        hashMod = (unsigned)self->hashMod;
    }
}
