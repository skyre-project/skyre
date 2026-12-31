// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (clone of named BSTHashMap::Insert; hashes key, probes bucket chain, updates or inserts with free-slo)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_0df60(void* map);  // 14120df60

typedef hash_map::HeapTable<uint64_t, uint32_t> Map;

extern "C" bool sub_14120db80(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_0df60>(*key, *value);
}
