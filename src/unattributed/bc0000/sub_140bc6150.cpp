// name: EntryArray::Clear  // src: GUESS (confidence: low) (loops over 0x18-stride entries at +0x20 releasing per-entry pointers, frees array, zeroes count and )
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_c85e0(void* key, void* value) throw(...);  // 140bc85e0
extern "C" void BSResource_FreeBlockTagged(void* array) throw(...);  // 140bc7740

typedef hash_map::OtherTable<uint64_t, uint64_t, BSResource_FreeBlockTagged> Map;

extern "C" void sub_140bc6150(Map* map) noexcept {
    map->Clear<EmptyFunction_c85e0>(true);
}
