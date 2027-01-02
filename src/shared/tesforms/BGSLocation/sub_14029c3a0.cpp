// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (CRC32-hashed table with chained collisions; updates existing key or inserts into free slot; grows on)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_9d9f0(void* map);  // 14029d9f0

namespace {
// src: SHAPE (class not known)
struct Value {
    uint32_t unk00;
    uint32_t unk04;

    __forceinline Value& operator=(const Value& other) {
        unk00 = other.unk00;
        unk04 = other.unk04;
        return *this;
    }
};
}  // namespace

typedef hash_map::HeapTable<uint32_t, Value> Map;

extern "C" bool sub_14029c3a0(Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const Value* value /* src: GUESS (high) */) {
    return map->SetAt<BSTScatterTable_Grow_9d9f0>(*key, *value);
}
