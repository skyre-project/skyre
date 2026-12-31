// name: BSTScatterTable_BSFixedString_insert_or_assign  // src: GUESS (confidence: medium) (Clone of sub_1401c5fb0 with the same probe-chain and free-slot logic; hash via CRC32 SizeOf64; alway)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_539a0(void* map);  // 140f539a0

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_140f52e00(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSTScatterTable_Resize_539a0>(*key, *value);
}
