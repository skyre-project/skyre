// name: BSResourceEntryArray::Clear  // src: GUESS (confidence: medium) (loops over 0x18-byte entries releasing live slots, frees the buffer, zeroes count and capacity heade)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_0f0d0(void* key, void* value) throw(...);  // 14050f0d0
extern "C" void BSResource_FreeWithTag(void* array) throw(...);  // 14050e0f0

typedef hash_map::OtherTable<uint64_t, uint64_t, BSResource_FreeWithTag> Map;

extern "C" void sub_14050d1c0(Map* map) noexcept {
    map->Clear<EmptyFunction_0f0d0>(true);
}
