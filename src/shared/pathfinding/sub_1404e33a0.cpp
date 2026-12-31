// name: BSTScatterTable<int,...>::InsertOrAssign  // src: GUESS (confidence: medium) (hash-probe insert-or-assign, Robin-Hood relocation)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_e3640(void* map);  // 1404e3640

typedef hash_map::StaticTable<uint32_t, uint64_t, 64> Map;

extern "C" bool sub_1404e33a0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_e3640>(*key, *value);
}
