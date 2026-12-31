// name: BSTScrapHashMap::Insert  // src: GUESS (confidence: medium) (hashes key, updates existing node or takes free slot from cursor, grows via sub_1411dcc00 when full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_dcc00(void* map);  // 1411dcc00

typedef hash_map::StaticTable<uint32_t, uint64_t, 64> Map;

extern "C" bool sub_1411dc470(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_dcc00>(*key, *value);
}
