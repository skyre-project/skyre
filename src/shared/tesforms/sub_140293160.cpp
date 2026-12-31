// name: BSTScatterTable<int,int>::InsertOrAssign  // src: GUESS (confidence: medium) (Hash-bucket probe, chain relink and free-cursor scan match the named sibling InsertOrAssign with 0x1)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_94580(void* map);  // 140294580

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

extern "C" bool sub_140293160(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const uint32_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSScatterTable_Resize_94580>(*key, *value);
}
