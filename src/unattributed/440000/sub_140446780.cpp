// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (chained 0x18-byte nodes, free-index scan, collision relocation, grow on full table, called from SetN)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_46f20(void* map);  // 140446f20

typedef hash_map::ScrapTable<uint64_t, uint8_t> Map;

extern "C" bool sub_140446780(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint8_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_46f20>(*key, *value);
}
