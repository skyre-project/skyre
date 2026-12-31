// name: BSTScatterTable::SetAt  // src: GUESS (confidence: medium) (updates existing key's u32 value or claims a free slot, relocating collisions and growing via sub_14)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_cbad0(void* map);  // 1414cbad0

typedef hash_map::HeapTable<hash_map::StringKey, uint32_t> Map;

extern "C" bool sub_1414c56a0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Resize_cbad0>(*key, *value);
}
