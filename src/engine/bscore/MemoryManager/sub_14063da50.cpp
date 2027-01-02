// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reinserts live entries into new block, frees old storage)
#include "hash_map.h"

namespace {
// A number that is its own hash.
struct Key {
    unsigned number;  // 00
};
__forceinline void Hash(unsigned* hash, const Key& key) { *hash = key.number; }
}

extern "C" void sub_14063da50(hash_map::HeapTable<Key, uint32_t>* map) { map->MakeBigger(); }
