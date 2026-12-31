// name: BSTHashMap<K,V>::Insert  // src: GUESS (confidence: medium) (bucket chain insert with free-slot reuse, returns true)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTHashMap_Resize_75030(void* map);  // 140875030

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_140874cd0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTHashMap_Resize_75030>(*key, *value);
}
