// ScatterTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScatterTable.h
#include "types/ScatterTable.h"
#include <stdint.h>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "free_global_block.h"
#include "hash_map.h"
#include "global_names.h"  // global names

extern "C" void SKD_BY_ADDRESS(1409bb8a0)(void* map);  // ScatterTable::Grow
struct MemoryManager;

// sub_1409bb160  name: ScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-assign on hashed chained buckets)
// sub_1409bb160: scatter table insert/assign (uint64 key, uint8 value)
// sub_140ce25f0 is CRC32Calculator::SizeOf64 (per the known-names list), used here as the key hash.
bool ScatterTable::Insert(const u64* key, void* val__p) {
    SKD_FN(1409bb160);
    return ((hash_map::HeapTable<uint64_t, uint8_t>*)this)->SetAt<SKD_BY_ADDRESS(1409bb8a0)>(*key, *(const uint8_t*)val__p);
}

// sub_1409bb8a0  name: ScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates table, reinserts old entries by hash; caller is ScatterTable::In)
// sub_1409bb8a0: BSTScatterTable rehash/grow for 24-byte entries (64-bit key)
void ScatterTable::Grow() {
    SKD_FN(1409bb8a0);
    ((hash_map::HeapTable<uint64_t, uint8_t>*)this)->MakeBigger();
}
