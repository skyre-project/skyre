// name: BSTHashMap_InsertOrAssign  // src: GUESS (confidence: high) (the table's layout; keys are pointers to nodes of a behaviour graph, sub_140c436b0 stores which it visited)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScrapHashMap_Entry0x18_Grow(void* map);  // 140c44a00

typedef hash_map::ScrapTable<uint64_t, uint8_t> Map;

extern "C" bool sub_140c43430(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const uint8_t* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScrapHashMap_Entry0x18_Grow>(*key, *value);
}
