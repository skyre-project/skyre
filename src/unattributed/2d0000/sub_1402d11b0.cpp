// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (walks 16-byte entries, destroys live ones via callback, frees the array and resets count/header fiel)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_d49c0(void* key, void* value) throw(...);  // 1402d49c0

// The function takes a copy of the key.
static __forceinline void DestroyEntry(void* key, void* value) {
    uint32_t copy = *static_cast<uint32_t*>(key);
    EmptyFunction_d49c0(&copy, value);
}

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

extern "C" void sub_1402d11b0(Map* map) noexcept {
    map->Clear<DestroyEntry>(true);
}
