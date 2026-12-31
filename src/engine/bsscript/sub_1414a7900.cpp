// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, overwrites existing entry or inserts into free slot, grows table when full; called from )
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_a8c20(void* map);  // 1414a8c20

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_1414a7900(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Grow_a8c20>(*key, *value);
}
