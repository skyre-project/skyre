// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (Clone of the known BSTHashMap::Insert; hashes key, walks bucket chain, updates existing key or fills)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_f2260(void* map);  // 1411f2260

typedef hash_map::HeapTable<uint64_t, uint32_t> Map;

extern "C" bool sub_1411f1c00(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_f2260>(*key, *value);
}
