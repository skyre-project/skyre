// name: BSTHashMap<u32,u64>::insert_or_assign  // src: GUESS (confidence: medium) (same scatter/chain insert algorithm as the named sibling sub_14027a850; grows via sub_1404e09a0 on f)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void GrowHashTable(void* map);  // 1404e09a0

typedef hash_map::StaticTable<uint32_t, uint64_t, 64> Map;

extern "C" bool sub_1404e05d0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<GrowHashTable>(*key, *value);
}
