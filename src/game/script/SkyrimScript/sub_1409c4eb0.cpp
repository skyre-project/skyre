// name: BSTScatterTable<BSFixedString,u64>::InsertOrAssign  // src: GUESS (confidence: medium) (hashes key, probes chain, assigns value or grows; always returns 1, matching the cloned sub_1401c5fb)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_c5b40(void* map);  // 1409c5b40

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_1409c4eb0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSScatterTable_Resize_c5b40>(*key, *value);
}
