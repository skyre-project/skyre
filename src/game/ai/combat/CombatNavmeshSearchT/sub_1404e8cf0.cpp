// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: high) (insert-or-assign on chained open-addressing table)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_ea560(void* map);  // 1404ea560

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1404e8cf0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_ea560>(*key, *value);
}
