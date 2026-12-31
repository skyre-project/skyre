// name: BSTStaticHashMap<unsigned long long,void*>::Insert  // src: GUESS (confidence: medium) (chained hash map with 0x18-byte nodes: inserts a pair or replaces the value and returns true)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTStaticHashMap_unsigned_long_long_void_Grow(void* map);  // 140422c70

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 32> Map;

extern "C" bool sub_1404229c0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTStaticHashMap_unsigned_long_long_void_Grow>(*key, *value);
}
