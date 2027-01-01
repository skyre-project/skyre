// name: BSScrapArray::ClearAndFree  // src: GUESS (confidence: medium) (releases guards on 0x20-byte entries, then calls ScrapHeap::Deallocate on the backing buffer and res)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_36cf0(void* key, void* value) throw(...);  // 140636cf0

typedef hash_map::ScrapTable<uint64_t, hash_map::Bytes<16>> Map;

extern "C" void sub_140636910(Map* map) noexcept {
    map->Clear<EmptyFunction_36cf0>(true);
}
