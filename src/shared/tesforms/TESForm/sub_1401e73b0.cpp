// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (chained buckets with a free-slot scan and collision relocation; generic map used by SoundEditorIdMap)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTHashMap_Resize_e7d30(void* map);  // 1401e7d30

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1401e73b0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTHashMap_Resize_e7d30>(*key, *value);
}
