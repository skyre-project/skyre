// name: BSScatterTable::Clear  // src: GUESS (confidence: medium) (walks 24-byte keyed entries, frees bucket buffer via MemoryManager, zeroes count; called from a dest)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_7eeb0(void* key, void* value) throw(...);  // 14017eeb0

// The function takes a copy of the key.
static __forceinline void DestroyEntry(void* key, void* value) {
    uint32_t copy = *static_cast<uint32_t*>(key);
    EmptyFunction_7eeb0(&copy, value);
}

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_14017bae0(Map* map) noexcept {
    map->Clear<DestroyEntry>(true);
}
