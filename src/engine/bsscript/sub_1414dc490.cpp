// name: BSScrapArray::Free  // src: GUESS (confidence: medium) (walks 0x10-byte elements releasing payloads, frees buffer via ScrapHeap at +0x18, zeroes header)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_dcc30(void* key, void* value) throw(...);  // 1414dcc30

typedef hash_map::ScrapTable<uint32_t, uint32_t> Map;

extern "C" void sub_1414dc490(Map* map) noexcept {
    map->Clear<EmptyFunction_dcc30>(true);
}
