// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, reinserts live entries from old block, frees old block)
#include "hash_map.h"

namespace {
// A number that is its own hash.
struct Key {
    unsigned number;  // 00
};
__forceinline void Hash(unsigned* hash, const Key& key) { *hash = key.number; }
}

extern "C" void sub_14063dc90(hash_map::HeapTable<Key, void*>* map) { map->MakeBigger(); }
