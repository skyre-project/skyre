// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (u64-keyed chained buckets with free-list slots, hashed via CRC32 helper, insert-or-update returning )
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_71bf0(void* map);  // 140771bf0

namespace {
// src: SHAPE (class not known)
struct Value {
    uint32_t unk00;
    uint32_t unk04;

    __forceinline Value(const Value& other) : unk00(other.unk00), unk04(other.unk04) {}
};
}  // namespace

typedef hash_map::HeapTable<uint64_t, Value> Map;

extern "C" bool sub_140766860(Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const Value* value /* src: GUESS (high) */) {
    return map->SetAt<BSTScatterTable_Grow_71bf0>(*key, *value);
}
