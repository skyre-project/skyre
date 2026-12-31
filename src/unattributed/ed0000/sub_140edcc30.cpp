// name: ScatterMap::Set  // src: GUESS (confidence: medium) (chained scatter-table insert/overwrite)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void ScatterMap_Resize(void* map);  // 140edd120

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_140edcc30(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<ScatterMap_Resize>(*key, *value);
}
