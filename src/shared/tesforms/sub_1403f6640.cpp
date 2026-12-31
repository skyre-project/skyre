// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (chained buckets with free-node scan, updates value on matching key, grows via sub_1403f6a30 when ful)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_f6a30(void* map);  // 1403f6a30

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

extern "C" bool sub_1403f6640(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Grow_f6a30>(*key, *value);
}
