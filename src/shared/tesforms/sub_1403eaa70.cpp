// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained-bucket uint32-to-uint64 insert-or-update with free-slot scan and resize retry; scatter-table)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_ebeb0(void* map);  // 1403ebeb0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1403eaa70(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_ebeb0>(*key, *value);
}
