// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (clone of sub_1405644c0, which the header names as BSTHashMap::Insert)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_39a10(void* map);  // 140539a10

typedef hash_map::HeapTable<uint64_t, uint32_t> Map;

extern "C" bool sub_140539290(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Resize_39a10>(*key, *value);
}
