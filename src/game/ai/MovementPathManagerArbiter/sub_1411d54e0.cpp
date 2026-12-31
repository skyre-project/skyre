// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (CRC32-hashed key, bucket chain walk with update-on-match, free-slot scan, and node relocation resemb)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_d5d60(void* map);  // 1411d5d60

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 32> Map;

extern "C" bool sub_1411d54e0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_d5d60>(*key, *value);
}
