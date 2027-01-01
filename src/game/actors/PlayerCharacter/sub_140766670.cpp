// name: BSTScatterTable<u64, u16[4]>::insert  // src: GUESS (confidence: medium) (open-hashing table, 0x18-byte entries {u64 key; u16 v[4]; next}, hash sub_140ce25f0, grow sub_140771970; PlayerCharacter load path sub_14074e600)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_71970(void* map);  // 140771970

namespace {
// src: SHAPE (class not known)
struct Value {
    uint16_t unk00;
    uint16_t unk02;
    uint16_t unk04;
    uint16_t unk06;

    __forceinline Value(const Value& other) : unk00(other.unk00), unk02(other.unk02), unk04(other.unk04), unk06(other.unk06) {}
};
}  // namespace

typedef hash_map::HeapTable<uint64_t, Value> Map;

extern "C" bool sub_140766670(Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const Value* value /* src: GUESS (high) */) {
    return map->SetAt<BSTScatterTable_Resize_71970>(*key, *value);
}
