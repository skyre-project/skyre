// name: BSTHashMap<unsigned int, unsigned long long>::Insert  // src: GUESS (confidence: medium) (hashes key, probes bucket chain, relocates colliding entry, or updates existing value and returns tr)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_c1f70(void* map);  // 1406c1f70

typedef hash_map::StaticTable<uint32_t, uint64_t, 16> Map;

extern "C" bool sub_1406b8770(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Resize_c1f70>(*key, *value);
}
