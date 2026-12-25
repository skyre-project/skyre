// name: hkpPairCollisionFilter_ResizePairTable  // src: GUESS (confidence: medium) (the pairs of entities are the keys; called by the insert function 140b71400 when the table is half full)
// Gives the map of disabled pairs a table with room for `numSlots` pairs (at least 8) and puts its pairs into it again.
#include <stddef.h>
#include "havok_map.h"

namespace {

struct EntityPair {
    const void* a;                      // 00
    const void* b;                      // 08
};
struct PairEntry {
    EntityPair pair;                    // 00  both null: the slot is free
    unsigned long long count;           // 10
};
static_assert(offsetof(PairEntry, count) == 0x10 && sizeof(PairEntry) == 0x18, "PairEntry layout");

}  // namespace

extern "C" int BSTScatterTable_Insert_71400(clib::hkMapOf* self, hkMemoryAllocator* allocator, const EntityPair* pair, unsigned long long count);  // 140b71400: puts a pair into the map

extern "C" void sub_140b716a0(clib::hkMapOf* self, hkMemoryAllocator* allocator, int numSlots) {
    if (numSlots < 8) numSlots = 8;
    PairEntry* oldEntries = (PairEntry*)self->elem;
    const unsigned int dontFree = (unsigned int)self->numElems & havok::kMapDontFree;
    const int numOldSlots = self->hashMod + 1;

    self->elem = allocator->blockAlloc(numSlots * (int)sizeof(PairEntry));
    for (int i = 0; i < numSlots; ++i) ((PairEntry*)self->elem)[i].pair = {nullptr, nullptr};
    self->numElems = 0;
    self->hashMod = numSlots - 1;

    for (int i = 0; i < numOldSlots; ++i) {
        const EntityPair pair = oldEntries[i].pair;
        if (pair.a && pair.b) BSTScatterTable_Insert_71400(self, allocator, &pair, oldEntries[i].count);
    }
    if (!dontFree) allocator->blockFree(oldEntries, numOldSlots * (int)sizeof(PairEntry));
}
