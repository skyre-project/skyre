// name: BSTHashMap<u32,u64>::Insert  // src: GUESS (confidence: medium) (insert-or-update on chained buckets with free list; grow callee is BSTHashMap<u32,u64>::grow)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTHashMap_u32_u64_grow_22cb0(void* map);  // 140322cb0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1403228d0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTHashMap_u32_u64_grow_22cb0>(*key, *value);
}
