// name: bhkRagdollController::ClearAndFreeEntries  // src: GUESS (confidence: medium) (frees per-entry payloads, deallocates the buffer via MemoryManager::Deallocate, zeroes count and poi)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_7ba70(void* key, void* value) throw(...);  // 14107ba70

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14107a760(Map* map) noexcept {
    map->Clear<EmptyFunction_7ba70>(true);
}
