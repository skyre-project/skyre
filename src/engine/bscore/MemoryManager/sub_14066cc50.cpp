// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles bucket count, reallocs and re-inserts entries, frees old array via MemoryManager)
#include "hash_map.h"

namespace {
// A number that is its own hash.
struct Key {
    unsigned number;  // 00
};
__forceinline void Hash(unsigned* hash, const Key& key) { *hash = key.number; }
}

extern "C" void sub_14066cc50(hash_map::HeapTable<Key, hash_map::Nothing>* map) { map->MakeBigger(); }
