// NiDefaultAVObjectPalette: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiDefaultAVObjectPalette.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiDefaultAVObjectPalette.cpp.
#include "types/MemoryManager.h"
#include "types/NiDefaultAVObjectPalette.h"
#include <stdint.h>
#include "free_global_block.h"
#include "hash_map.h"
#include "global_names.h"  // global names
struct MemoryManager;


// sub_140f00b50  name: NiDefaultAVObjectPalette::Resize  // src: GUESS (confidence: medium) (doubles bucket capacity 8 when empty, reinserts old nodes by key hash, frees old array via MemoryMan)
// sub_140f00b50: NiTMap-style hash map grow/rehash. Map: {+4 capacity, +8 free count, +0xC free cursor,
// +0x10 free-marker (sentinel), +0x20 bucket array of 0x18-byte nodes {key, value, next}}.
// Doubles the capacity (8 when empty), re-inserts every used old node by key hash with collision relocation
// (retail's chained-scatter scheme), then frees the old array.
void NiDefaultAVObjectPalette::Resize() {
    SKD_FN(140f00b50);
    ((hash_map::HeapTable<uint64_t, uint64_t>*)this)->MakeBigger();
}
