// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key via CRC32, probes buckets, updates existing key or takes a free node, grows via sub_14081)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_11300(void* map);  // 140811300

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_140810b80(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Resize_11300>(*key, *value);
}
