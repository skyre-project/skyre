// name: BGSMovementType::ClearEntryArray  // src: GUESS (confidence: medium) (clears and frees the 0x18-stride array at +0x20)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_93d80(void* key, void* value) throw(...);  // 140393d80

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_140393b20(Map* map) noexcept {
    map->Clear<EmptyFunction_93d80>(true);
}
