// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (coalesced-hash insert with free-slot list and grow-on-full retry via sub_1404d4650; scatter-table la)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_d4650(void* map);  // 1404d4650

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1404d2180(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Grow_d4650>(*key, *value);
}
