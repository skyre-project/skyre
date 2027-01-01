// name: TESFormEntryArray::Free  // src: GUESS (confidence: low) (releases each 0x10-stride entry payload, frees the array via MemoryManager::Deallocate, resets count)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_353c0(void* key, void* value) throw(...);  // 1405353c0

typedef hash_map::HeapTable<uint64_t, hash_map::Nothing> Map;

extern "C" void sub_140535020(Map* map) noexcept {
    map->Clear<EmptyFunction_353c0>(true);
}
