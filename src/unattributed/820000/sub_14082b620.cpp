// name: BSTArray::ClearAndDeallocate  // src: GUESS (confidence: low) (releases each 0x10 entry's pointer at +8, frees array at self+0x20 via MemoryManager, zeroes size an)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_2bff0(void* key, void* value) throw(...);  // 14082bff0

typedef hash_map::HeapTable<uint64_t, hash_map::Nothing> Map;

extern "C" void sub_14082b620(Map* map) noexcept {
    map->Clear<EmptyFunction_2bff0>(true);
}
