// name: BSTScatterTable<uint64_t, bool>::InsertOrAssign  // src: GUESS (confidence: medium) (header comment: insert-or-assign on 64-bit key, caller AddShared)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_ef040(void* map);  // 140fef040

typedef hash_map::HeapTable<uint64_t, uint8_t> Map;

extern "C" bool sub_140feeb30(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint8_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_ef040>(*key, *value);
}
