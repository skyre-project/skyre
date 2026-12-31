// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (Chained-bucket uint32-key table insert/update; calls BSTScatterTable::Grow sub_1402947e0 on full tab)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_947e0(void* map);  // 1402947e0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1402932d0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Grow_947e0>(*key, *value);
}
