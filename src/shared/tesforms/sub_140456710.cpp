// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key via CRC32, replaces existing node or links a free slot, grows table when full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_5b3c0(void* map);  // 14045b3c0

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 256> Map;

extern "C" bool sub_140456710(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_5b3c0>(*key, *value);
}
