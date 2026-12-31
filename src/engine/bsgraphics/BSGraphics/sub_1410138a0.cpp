// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (hashes key, walks collision chain to update existing entry, else takes free slot or grows; clone of )
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Grow_14c00(void* map);  // 141014c00

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_1410138a0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSScatterTable_Grow_14c00>(*key, *value);
}
