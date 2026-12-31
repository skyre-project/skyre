// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-assign on scatter table with chaining, grows via sub_1401d0fc0 when full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_d0fc0(void* map);  // 1401d0fc0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1401d0510(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Resize_d0fc0>(*key, *value);
}
