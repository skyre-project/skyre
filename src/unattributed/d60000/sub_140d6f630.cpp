// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-update on chained hash buckets with free-slot cursor, grow on full, returns bool; caller i)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_6f7c0(void* map);  // 140d6f7c0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_140d6f630(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Resize_6f7c0>(*key, *value);
}
