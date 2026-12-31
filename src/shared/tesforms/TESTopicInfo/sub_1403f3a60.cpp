// name: BSTScatterTable<u64,u64>::InsertOrAssign  // src: GUESS (confidence: medium) (hash, bucket chain, free-slot walk)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void ScatterTable_Grow_f4d40(void* map);  // 1403f4d40

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1403f3a60(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<ScatterTable_Grow_f4d40>(*key, *value);
}
