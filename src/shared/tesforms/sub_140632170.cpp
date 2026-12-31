// name: BSTScatterTable<unsigned, unsigned long long>::Insert  // src: GUESS (confidence: medium) (chained scatter table insert; overwrites existing key, grows via named callee Grow, returns 1)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_unsigned_unsigned_long_long_Grow(void* map);  // 140632630

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_140632170(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_unsigned_unsigned_long_long_Grow>(*key, *value);
}
