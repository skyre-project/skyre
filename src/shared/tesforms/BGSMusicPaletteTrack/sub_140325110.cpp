// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-assign on u32 key with chained buckets, grows via sub_1403255b0 when full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_255b0(void* map);  // 1403255b0

typedef hash_map::StaticTable<uint32_t, uint64_t, 8> Map;

extern "C" bool sub_140325110(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSScatterTable_Resize_255b0>(*key, *value);
}
