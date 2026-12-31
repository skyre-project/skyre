// name: ScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (BSFixedString key insert-or-assign with grow)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void ScatterTable_Resize(void* map);  // 1414a8e70

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_1414a7aa0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<ScatterTable_Resize>(*key, *value);
}
