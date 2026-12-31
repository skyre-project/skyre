// name: HashMapInsertOrAssign (sub_1409bafd0)  // src: GUESS (confidence: low) (chained u64-key hash table, 0x18-byte nodes)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_bb620(void* map);  // 1409bb620

typedef hash_map::HeapTable<uint64_t, uint32_t> Map;

extern "C" bool sub_1409bafd0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Resize_bb620>(*key, *value);
}
