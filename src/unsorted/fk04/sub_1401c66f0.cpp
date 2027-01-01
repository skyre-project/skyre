// name: BSScatterTable::Clear  // src: GUESS (confidence: medium) (wrapper over Clear that frees entries via ScrapHeap::Deallocate and resets capacity)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void sub_1401c8170(void* key, void* value) throw(...);

// The function takes a copy of the key.
static __forceinline void DestroyEntry(void* key, void* value) {
    uint32_t copy = *static_cast<uint32_t*>(key);
    sub_1401c8170(&copy, value);
}

typedef hash_map::ScrapTable<uint32_t, uint64_t> Map;

extern "C" void sub_1401c66f0(Map* map) noexcept {
    map->Clear<DestroyEntry>(true);
}
