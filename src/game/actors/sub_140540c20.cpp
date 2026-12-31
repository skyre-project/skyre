// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, chains buckets, overwrites matching value, grows table via sub_140542a00 on full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_42a00(void* map);  // 140542a00

typedef hash_map::ScrapTable<hash_map::StringKey, float> Map;

extern "C" bool sub_140540c20(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const float* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_42a00>(*key, *value);
}
