// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (Brent-style chained table with free pool; insert-or-assign on int key, grows on full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Grow_0dd40(void* map);  // 14080dd40

typedef hash_map::StaticTable<uint32_t, uint64_t, 256> Map;

extern "C" bool sub_14080d6f0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Grow_0dd40>(*key, *value);
}
