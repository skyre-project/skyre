// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (CRC32 hash, 0x18-byte chained nodes, free-list growth)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_64e40(void* map);  // 140564e40

typedef hash_map::HeapTable<uint64_t, uint32_t> Map;

extern "C" bool sub_1405644c0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Resize_64e40>(*key, *value);
}
