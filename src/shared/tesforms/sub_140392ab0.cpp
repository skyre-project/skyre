// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (Clone of the named BSTHashMap::Insert; hashes a 64-bit key, chains into buckets, overwrites existing)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BGSBaseAlias_RemoveFromLinkedExternalMap(void* map);  // 140392e10

typedef hash_map::HeapTable<uint64_t, uint32_t> Map;

extern "C" bool sub_140392ab0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */) {
    return self->SetAt<BGSBaseAlias_RemoveFromLinkedExternalMap>(*key, *value);
}
