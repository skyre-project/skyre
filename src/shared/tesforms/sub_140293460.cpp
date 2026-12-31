// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (calls BSTScatterTable::Grow when full; 0x18-byte chained-in-place nodes; insert-or-assign on existin)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_94a60(void* map);  // 140294a60

namespace {
// What the map holds for a key.
// src: SHAPE (class not known)
struct Value {
    uint32_t first;
    uint32_t second;
};
}  // namespace

typedef hash_map::HeapTable<uint32_t, Value> Map;

extern "C" bool sub_140293460(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const Value* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Grow_94a60>(*key, *value);
}
