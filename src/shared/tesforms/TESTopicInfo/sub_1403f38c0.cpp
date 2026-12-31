// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, claims home bucket, chains or evicts on collision, grows on full table)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_f4ac0(void* map);  // 1403f4ac0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1403f38c0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_f4ac0>(*key, *value);
}
