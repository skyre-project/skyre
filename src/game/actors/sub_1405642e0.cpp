// name: BSTCRC32Map::GetFloat  // src: GUESS (confidence: medium) (CRC32 hashes a 64-bit key, walks bucket chain, returns stored float or 0)
// Hash-table lookup: CRC32 hashes the 64-bit key, walks the bucket chain and returns the stored float.
#include "types/CombatBlackboard.h"
#include "hash_map.h"


extern "C" float sub_1405642e0(CombatBlackboard* map /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    unsigned int value;
    if (!hash_map::TableOf<uint64_t, uint32_t>(map->map).Find(key, value))
        return 0.0f;
    return *(float*)(value + (unsigned long long)map->stackBuffer);  // src: GUESS (low) value offset in a side buffer
}
