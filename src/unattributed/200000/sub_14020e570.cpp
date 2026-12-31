// name: NiTPointerMap::SetAt  // src: GUESS (confidence: medium) (chained hash map insert-or-overwrite with free-cursor collision handling, always returns 1, Gamebryo)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTHashMap_Grow_11700(void* map);  // 140211700

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_14020e570(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTHashMap_Grow_11700>(*key, *value);
}
