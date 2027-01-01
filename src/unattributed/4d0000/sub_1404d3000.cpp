// name: BSTScrapArray::ClearAndFree  // src: GUESS (confidence: low) (releases 0x18-byte entry payloads, then frees the block via ScrapHeap::Deallocate and zeroes count/c)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_d4590(void* key, void* value) throw(...);  // 1404d4590

typedef hash_map::ScrapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1404d3000(Map* map) noexcept {
    map->Clear<EmptyFunction_d4590>(true);
}
