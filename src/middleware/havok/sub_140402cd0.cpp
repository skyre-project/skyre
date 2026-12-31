// name: BSTHashMap<unsigned long long,unsigned short>::Insert  // src: GUESS (confidence: high) (inserts a 64-bit key with a 16-bit value or replaces the value)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_03570(void* map);  // 140403570

typedef hash_map::HeapTable<uint64_t, uint16_t> Map;

extern "C" bool sub_140402cd0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint16_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_03570>(*key, *value);
}
