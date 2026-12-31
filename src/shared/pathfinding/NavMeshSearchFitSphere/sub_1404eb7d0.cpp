// name: BSTScatterTable<u64,u64>::insert_or_assign  // src: GUESS (confidence: high) (24-byte entries, hash-chain scatter insert, overwrite-on-key-match; sibling of the u32 variant sub_1)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_eca90(void* map);  // 1404eca90

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" bool sub_1404eb7d0(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSScatterTable_Resize_eca90>(*key, *value);
}
