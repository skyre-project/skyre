// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (open-addressing hash insert with chain walk, grow on full, and relocation; the InsertOrAssign wrappe)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_f3bd0(void* map);  // 1404f3bd0

typedef hash_map::StaticTable<uint32_t, uint64_t, 32> Map;

extern "C" bool sub_1404f34a0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Grow_f3bd0>(*key, *value);
}
