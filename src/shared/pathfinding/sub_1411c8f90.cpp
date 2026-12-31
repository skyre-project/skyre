// name: BSTScatterTable<u64,u64>::InsertOrAssign  // src: GUESS (confidence: high) (Source comment and body implement insert-or-assign; most named callers use this name)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_c9f70(void* map);  // 1411c9f70

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1411c8f90(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_c9f70>(*key, *value);
}
