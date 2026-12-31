// name: BSScript::HashMap<u64,u32>::InsertOrUpdate  // src: GUESS (confidence: medium) (chained table, insert-or-update, returns true)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScript_HashMap_u64_u32_Resize(void* map);  // 141496960

typedef hash_map::ScrapTable<hash_map::StringKey, uint32_t> Map;

extern "C" bool sub_141496030(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScript_HashMap_u64_u32_Resize>(*key, *value);
}
