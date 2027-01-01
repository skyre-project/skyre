// name: ClearEntryArray  // src: GUESS (confidence: low) (releases 16-byte entries with live flags at +8, frees buffer via MemoryManager, zeroes count and cap)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_f6a20(void* key, void* value) throw(...);  // 1403f6a20

// The function takes a copy of the key.
static __forceinline void DestroyEntry(void* key, void* value) {
    uint32_t copy = *static_cast<uint32_t*>(key);
    EmptyFunction_f6a20(&copy, value);
}

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

// body: MUDCRAB (unmapped/support/Function_3f68b0.cpp)
extern "C" void sub_1403f68b0(Map* map) noexcept {
    map->Clear<DestroyEntry>(true);
}
