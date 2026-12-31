// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, overwrites matching node or links a free slot, grows via sub_14073de90 when full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Grow_3de90(void* map);  // 14073de90

typedef hash_map::StaticTable<uint32_t, uint64_t, 8> Map;

extern "C" bool sub_14073db30(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Grow_3de90>(*key, *value);
}
