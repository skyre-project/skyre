// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (scatter-table insert with key overwrite, collision relocation, and Rehash growth via sub_140314d70)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Rehash_14d70(void* map);  // 140314d70

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_140313d40(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Rehash_14d70>(*key, *value);
}
