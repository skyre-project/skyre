// name: BSTHashMap_InsertOrAssign_U32U64  // src: GUESS (confidence: medium) (stores a 64-bit value for a 32-bit key, in a new node or over the old value)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Grow_24bc0(void* map);  // 140924bc0

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_140918300(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Grow_24bc0>(*key, *value);
}
