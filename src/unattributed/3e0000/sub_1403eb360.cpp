// name: AttackAnimationArrayMap::Clear  // src: GUESS (confidence: medium) (frees per-entry sub-objects at +0x10, deallocates the entry block, zeroes count and capacity; called)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_ebe80(void* key, void* value) throw(...);  // 1403ebe80

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403eb360(Map* map) noexcept {
    map->Clear<EmptyFunction_ebe80>(true);
}
