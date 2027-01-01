// name: TESFormArray::Clear  // src: GUESS (confidence: low) (clears counted 0x18-byte element array at +0x20, destroys live payloads, frees storage via MemoryMan)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_eb1d0(void* key, void* value) throw(...);  // 1405eb1d0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1405eac00(Map* map) noexcept {
    map->Clear<EmptyFunction_eb1d0>(true);
}
