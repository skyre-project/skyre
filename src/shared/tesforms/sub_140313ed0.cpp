// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (chained-bucket uint32-to-uint64 insert-or-update with free-slot search, returns 1; the exact class n)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_14ff0(void* map);  // 140314ff0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_140313ed0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Resize_14ff0>(*key, *value);
}
