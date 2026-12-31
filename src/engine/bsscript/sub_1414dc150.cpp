// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (u32 key/value insert into chained table, grows via sub_1414dcc60 when full, returns 1)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScrapHashMap_Resize_dcc60(void* map);  // 1414dcc60

typedef hash_map::ScrapTable<uint32_t, uint32_t> Map;

extern "C" bool sub_1414dc150(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSScrapHashMap_Resize_dcc60>(*key, *value);
}
