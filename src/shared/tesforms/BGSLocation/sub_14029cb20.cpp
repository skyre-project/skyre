// name: BSTHashMap::Clear  // src: GUESS (confidence: low) (walks 16-byte key/value entries, releases live values, frees the array via MemoryManager::Deallocate)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void BSTScatterTableKernel_NoOpFunctor_9d050(void* key, void* value) throw(...);  // 14029d050

// The function takes a copy of the key.
static __forceinline void DestroyEntry(void* key, void* value) {
    uint32_t copy = *static_cast<uint32_t*>(key);
    BSTScatterTableKernel_NoOpFunctor_9d050(&copy, value);
}

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

// body: MUDCRAB (unmapped/support/Function_29cb20.cpp)
extern "C" void sub_14029cb20(Map* map) noexcept {
    map->Clear<DestroyEntry>(true);
}
