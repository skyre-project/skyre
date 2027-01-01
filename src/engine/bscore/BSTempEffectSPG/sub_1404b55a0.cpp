// name: BSTempEffectSPG::ReleaseEntries  // src: GUESS (confidence: medium) (loops over the +0x20 array releasing per-element payloads, frees the array via MemoryManager::Deallo)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_b5810(void* key, void* value) throw(...);  // 1404b5810

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1404b55a0(Map* map) noexcept {
    map->Clear<EmptyFunction_b5810>(true);
}
