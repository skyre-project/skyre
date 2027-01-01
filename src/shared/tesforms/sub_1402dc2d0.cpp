// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained scatter-table insert keyed by CRC32 hash, refcounted key, grows via sub_1402dccc0 on full ta)
// Adds a key to the set, which grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_dccc0(void* map);  // 1402dccc0

typedef hash_map::HeapTable<hash_map::NiRef<hash_map::Counted<0x28>>, hash_map::Nothing> Map;

extern "C" bool sub_1402dc2d0(Map* map /* src: GUESS (high) */, const hash_map::NiRef<hash_map::Counted<0x28>>* key /* src: GUESS (high) */) {
    return map->SetAt<BSScatterTable_Resize_dccc0>(*key, hash_map::Nothing());
}
