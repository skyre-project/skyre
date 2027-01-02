// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocs bucket array, reinserts chained entries with a free-slot list, then frees)
#include "hash_map.h"
#include "types/BSTScatterTableEntry_64.h"

namespace {
// A pointer to an object that starts with its hash.
struct Key {
    const unsigned* hash;  // 00
};
__forceinline void Hash(unsigned* hash, const Key& key) { *hash = *key.hash; }
}

extern "C" void sub_141563880(hash_map::HeapTable<Key, hash_map::Nothing>* map) { map->MakeBigger(); }
