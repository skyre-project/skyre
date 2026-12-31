// name: BSScriptHashTable::Insert  // src: GUESS (confidence: low) (bucket chain insert keyed by 64-bit hash, grows on null table)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScriptHashTable_Resize(void* map);  // 1414aeae0

typedef hash_map::ScrapTable<hash_map::StringKey, uint32_t> Map;

extern "C" bool sub_1414adee0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScriptHashTable_Resize>(*key, *value);
}
