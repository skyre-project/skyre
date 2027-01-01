// name: BGSRefAlias::ClearElementArray  // src: GUESS (confidence: low) (destroys each element's payload at +0x10, frees storage via MemoryManager, zeroes count and header)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_a2f80(void* key, void* value) throw(...);  // 1403a2f80

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403a29e0(Map* map) noexcept {
    map->Clear<EmptyFunction_a2f80>(true);
}
