// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (Clone of insert_or_assign sub_1401c5fb0; probes chain, grows on full, overwrites value on key match)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_f5c80(void* map);  // 1409f5c80

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_1409eba60(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Resize_f5c80>(*key, *value);
}
