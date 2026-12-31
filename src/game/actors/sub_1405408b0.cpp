// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (Clone of insert_or_assign with same shape; hashes key, updates existing entry or fills free slot, gr)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_42500(void* map);  // 140542500

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_1405408b0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Resize_42500>(*key, *value);
}
