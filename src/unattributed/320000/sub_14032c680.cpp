// name: BSScrapHashMap_u32_u64_Insert  // src: GUESS (confidence: medium) (updates existing key, else takes a slot from a free-index scan and relinks chains; resize via sub_14)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Grow_2cac0(void* map);  // 14032cac0

typedef hash_map::StaticTable<uint32_t, uint64_t, 8> Map;

extern "C" bool sub_14032c680(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Grow_2cac0>(*key, *value);
}
