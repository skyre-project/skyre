// name: BSTHashSet::Insert  // src: GUESS (confidence: medium) (find-or-insert on 4-byte key with chained buckets, sentinel at table+0x10, grow fallback via sub_140)
// Adds a key to the set, which grows when it is full.
#include "hash_map.h"
#include "types/BSTScatterTableEntry_32.h"

extern "C" void BSTScatterTable_Grow_9d510(void* map);  // 14029d510

typedef hash_map::HeapTable<uint32_t, hash_map::Nothing> Map;

extern "C" bool sub_14029c0b0(Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */) {
    return map->SetAt<BSTScatterTable_Grow_9d510>(*key, hash_map::Nothing());
}
