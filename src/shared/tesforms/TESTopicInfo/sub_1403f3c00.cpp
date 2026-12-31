// name: BSTScatterTable<u64,u64>::Insert  // src: GUESS (confidence: medium) (insert-or-assign with free-slot chaining, grows on full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_f4fc0(void* map);  // 1403f4fc0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1403f3c00(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_f4fc0>(*key, *value);
}
