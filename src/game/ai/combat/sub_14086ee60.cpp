// name: BSTScatterTable::insert_or_assign  // src: GUESS (confidence: medium) (BSFixedString-keyed scatter-table insert with hash chaining and grow; clone of sub_1401c5fb0, a diff)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_6f520(void* map);  // 14086f520

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_14086ee60(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Resize_6f520>(*key, *value);
}
