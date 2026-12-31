// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, assigns on key hit in chain, else claims home or free slot, grows and retries via sub_14)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_1f750(void* map);  // 14031f750

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_14031ef90(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_1f750>(*key, *value);
}
