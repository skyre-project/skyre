// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (hash-then-bucket insert-or-update with free-list growth; matches a Bethesda scatter table layout)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_fe150(void* map);  // 1401fe150

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" bool sub_1401fcdf0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_fe150>(*key, *value);
}
