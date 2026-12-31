// name: BSTScatterTable<BSFixedString, u64>::InsertOrAssign  // src: GUESS (confidence: high) (EditorID map insert-or-assign, see header comment)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_bb210(void* map);  // 1403bb210

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_1403ba5f0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Resize_bb210>(*key, *value);
}
