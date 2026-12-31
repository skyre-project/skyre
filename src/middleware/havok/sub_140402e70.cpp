// name: BSTScatterTable::Insert_140402e70  // src: GUESS (confidence: high) (what the function does, for 64-bit keys and 16-bit values)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_037f0(void* map);  // 1404037f0

typedef hash_map::ScrapTable<uint64_t, uint16_t> Map;

extern "C" bool sub_140402e70(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint16_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_037f0>(*key, *value);
}
