// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (clone of sub_1401c5fb0 named insert_or_assign; hashes key, chains entries, assigns existing or inser)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_e48f0(void* map);  // 1414e48f0

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_1414e28e0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Grow_e48f0>(*key, *value);
}
