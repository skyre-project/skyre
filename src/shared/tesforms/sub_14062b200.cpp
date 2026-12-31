// name: BSTHashMap_uint_BSFixedString::Insert  // src: GUESS (confidence: medium) (hashes u32 key into bucket chains, assigns BSFixedString value via operator=, returns true on insert)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_2fa80(void* map);  // 14062fa80

typedef hash_map::HeapTable<uint32_t, hash_map::StringKey> Map;

extern "C" bool sub_14062b200(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::StringKey* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Resize_2fa80>(*key, *value);
}
