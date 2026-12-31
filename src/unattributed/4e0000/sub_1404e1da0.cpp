// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (dword key and qword value stored in chained buckets; free slot probed downward via self+0xC; resizes)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_e20a0(void* map);  // 1404e20a0

typedef hash_map::StaticTable<uint32_t, uint64_t, 64> Map;

extern "C" bool sub_1404e1da0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_e20a0>(*key, *value);
}
