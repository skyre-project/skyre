// name: BSTScatterTable::clear_1404030f0  // src: GUESS (confidence: high) (empties every entry of 18 bytes that is in use and gives the block back)
// Empties the hash table and gives its memory back to the allocator.
#include "hash_map.h"

extern "C" void EmptyFunction_03560(void* key, void* value) throw(...);  // 140403560

typedef hash_map::ScrapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1404030f0(Map* map) noexcept {
    map->Clear<EmptyFunction_03560>(true);
}
