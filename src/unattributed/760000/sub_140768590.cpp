// name: BSTArrayBase::Destroy  // src: GUESS (confidence: medium) (loops 0x18-byte entries releasing +0x10 resources, then Deallocates the buffer and zeroes count/capa)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_6b180(void* key, void* value) throw(...);  // 14076b180

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140768590(Map* map) noexcept {
    map->Clear<EmptyFunction_6b180>(true);
}
