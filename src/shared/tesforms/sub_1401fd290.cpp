// name: BSScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (hashes key via CRC32, claims home bucket, assigns on key hit, grows on full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_fe8e0(void* map);  // 1401fe8e0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1401fd290(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_fe8e0>(*key, *value);
}
