// name: BSResource::EntryArray::Clear  // src: GUESS (confidence: medium) (walks 0x18-byte entries cleaning live members, then deallocates the buffer and zeroes count/data/cap)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_0f0e0(void* key, void* value) throw(...);  // 14050f0e0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

// body: MUDCRAB (bsscript/Key50d250.cpp)
extern "C" void sub_14050d250(Map* map) noexcept {
    map->Clear<EmptyFunction_0f0e0>(true);
}
