// name: HashMap::Set  // src: GUESS (confidence: medium) (overwrites existing key, else takes a free slot and relocates a foreign colliding entry)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTHashMap_Resize_f4280(void* map);  // 1401f4280

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_1401f4020(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTHashMap_Resize_f4280>(*key, *value);
}
