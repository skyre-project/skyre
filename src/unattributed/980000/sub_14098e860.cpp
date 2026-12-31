// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hash-bucket chained insert/update of key-value nodes; grows via sub_14098ebe0 on full table; hashes )
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_8ebe0(void* map);  // 14098ebe0

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 16> Map;

extern "C" bool sub_14098e860(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Resize_8ebe0>(*key, *value);
}
