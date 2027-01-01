// name: ClearEntryArray  // src: GUESS (confidence: low) (loops 0x18-byte entries releasing +0x10 pointers, deallocates array at this+0x20, resets count and c)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_6b150(void* key, void* value) throw(...);  // 14076b150

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140768350(Map* map) noexcept {
    map->Clear<EmptyFunction_6b150>(true);
}
