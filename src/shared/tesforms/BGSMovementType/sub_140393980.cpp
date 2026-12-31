// name: BSTScatterTable<BSFixedString, 8-byte value>::insert_or_assign  // src: GUESS (confidence: medium) (EditorID map insert, hash chain layout)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_93d90(void* map);  // 140393d90

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_140393980(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Grow_93d90>(*key, *value);
}
