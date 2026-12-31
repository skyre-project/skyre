// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (chained hash nodes with a backward free-cursor scan and relocation match Bethesda's scatter-table in)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScrapHashTable_Resize(void* map);  // 1402062a0

typedef hash_map::ScrapTable<uint32_t, uint8_t> Map;

extern "C" bool sub_1402059c0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint8_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScrapHashTable_Resize>(*key, *value);
}
