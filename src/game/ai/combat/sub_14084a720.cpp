// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (hashes key, assigns on key hit in chain, else claims free slot, grows via sub_140850f80 and retries)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_50f80(void* map);  // 140850f80

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_14084a720(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_50f80>(*key, *value);
}
