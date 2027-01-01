// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates via MemoryManager, zeroes buckets, reinserts entries with free-slo)
#include "hash_map.h"

namespace {
// A number that is its own hash.
struct Key {
    unsigned number;  // 00
};
__forceinline void Hash(unsigned* hash, const Key& key) { *hash = key.number; }
}

extern "C" void sub_141562030(hash_map::HeapTable<Key, hash_map::Nothing>* map) { map->MakeBigger(); }
