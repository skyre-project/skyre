// name: ClearAndFreeElementArray  // src: GUESS (confidence: medium) (releases per-element pointers at +0x10, deallocates the array at +0x20 via MemoryManager, zeroes cou)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_14a30(void* key, void* value) throw(...);  // 140314a30

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140314370(Map* map) noexcept {
    map->Clear<EmptyFunction_14a30>(true);
}
