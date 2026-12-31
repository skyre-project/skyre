// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-update on uint32 key with chained buckets, free-slot scan, map+0x10 sentinel, grow-and-ret)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_fe3d0(void* map);  // 1401fe3d0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1401fcf80(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Resize_fe3d0>(*key, *value);
}
