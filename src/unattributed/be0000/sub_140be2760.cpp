// name: HashMap::InsertOrUpdate  // src: GUESS (confidence: medium) (key lookup, update-or-insert, returns true)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_e6770(void* map);  // 140be6770

typedef hash_map::ScrapTable<hash_map::StringKey, uint32_t> Map;

extern "C" bool sub_140be2760(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Resize_e6770>(*key, *value);
}
