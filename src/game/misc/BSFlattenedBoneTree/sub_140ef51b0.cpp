// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes a 64-bit key, updates an existing node or fills a free slot, grows via sub_140ef5720 when ful)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_f5720(void* map);  // 140ef5720

typedef hash_map::HeapTable<hash_map::StringKey, uint32_t> Map;

extern "C" bool sub_140ef51b0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_f5720>(*key, *value);
}
