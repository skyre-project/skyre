// name: ClearEntryArray  // src: GUESS (confidence: medium) (releases live 0x18-stride entries via a callback, frees the array at +0x20, zeroes count and capacit)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_d8640(void* key, void* value) throw(...);  // 140fd8640
extern "C" void MemoryManager_DeallocateTagged_d7cb0(void* array) throw(...);  // 140fd7cb0

typedef hash_map::OtherTable<uint64_t, uint64_t, MemoryManager_DeallocateTagged_d7cb0> Map;

extern "C" void sub_140fd6fd0(Map* map) noexcept {
    map->Clear<EmptyFunction_d8640>(true);
}
