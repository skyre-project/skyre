// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, probes home bucket, chains or evicts on collision, grows table on failure)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_a3030(void* map);  // 1403a3030

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1403a1d00(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Resize_a3030>(*key, *value);
}
