// name: BSResourceEntryList::Clear  // src: GUESS (confidence: medium) (walks 0x18-byte entries releasing refs at +0x10, frees the array, zeros count and header)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_14c80(void* key, void* value) throw(...);  // 140514c80
extern "C" void sub_140513610(void* array) throw(...);

typedef hash_map::OtherTable<uint64_t, uint64_t, sub_140513610> Map;

extern "C" void sub_1405127b0(Map* map) noexcept {
    map->Clear<EmptyFunction_14c80>(true);
}
