// name: BSTScatterTable<BSFixedString, 8-byte value>::insert_or_assign  // src: GUESS (confidence: medium) (EditorID map insert, hash chaining)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_c8d20(void* map);  // 1401c8d20

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_1401c5fb0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Grow_c8d20>(*key, *value);
}
