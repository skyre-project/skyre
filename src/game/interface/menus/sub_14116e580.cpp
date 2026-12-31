// name: BSTCRC32Map::Insert  // src: GUESS (confidence: medium) (chained node table, overwrites existing key else inserts; hashes keys via CRC32Calculator)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_6e7d0(void* map);  // 14116e7d0

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_14116e580(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Resize_6e7d0>(*key, *value);
}
