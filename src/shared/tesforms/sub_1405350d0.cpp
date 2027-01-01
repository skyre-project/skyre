// name: TESFormEntryArray::Clear  // src: GUESS (confidence: medium) (releases each 0x18-byte entry's payload, zeroes count and capacity, then frees the array via MemoryM)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_353d0(void* key, void* value) throw(...);  // 1405353d0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1405350d0(Map* map) noexcept {
    map->Clear<EmptyFunction_353d0>(true);
}
