// name: BSResourceEntryArray::Destroy  // src: GUESS (confidence: medium) (frees the entry array at self+0x20 via sub_140fcadc0, releases per-entry payloads, then zeroes the h)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_cb450(void* key, void* value) throw(...);  // 140fcb450
extern "C" void BSResource_DeallocateTagged_cadc0(void* array) throw(...);  // 140fcadc0

typedef hash_map::OtherTable<uint64_t, uint64_t, BSResource_DeallocateTagged_cadc0> Map;

extern "C" void sub_140fca3b0(Map* map) noexcept {
    map->Clear<EmptyFunction_cb450>(true);
}
