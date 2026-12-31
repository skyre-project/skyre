// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (insert-or-update on uint32 key with chained buckets and a free-slot cursor; generic map, not form-sp)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScrapHashMap_Resize_d48d0(void* map);  // 1404d48d0

typedef hash_map::ScrapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1404d2310(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSScrapHashMap_Resize_d48d0>(*key, *value);
}
