// name: BSScrapArray::Clear  // src: GUESS (confidence: medium) (releases used 0x10 slots, frees buffer via ScrapHeap::Deallocate at +0x18, resets count and capacity)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_06290(void* key, void* value) throw(...);  // 140206290

typedef hash_map::ScrapTable<uint32_t, uint32_t> Map;

// body: MUDCRAB (unmapped/support/ScatterTable_205d10.cpp)
extern "C" void sub_140205d10(Map* map) noexcept {
    map->Clear<EmptyFunction_06290>(true);
}
