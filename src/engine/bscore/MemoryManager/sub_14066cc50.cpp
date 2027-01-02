// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles bucket count, reallocs and re-inserts entries, frees old array via MemoryManager)
#include "hash_map.h"
#include "types/BSTScatterTableEntry_32.h"

namespace {
// A number that is its own hash.
// an object in a set of objects, placed by its address
struct Key {
    void* object;  // 00  src: GUESS (medium) (counted elsewhere: growing only moves the entries)
};
__forceinline void Hash(unsigned* hash, const Key& key) { *hash = *(const unsigned*)&key.object >> 4; }
}

extern "C" void sub_14066cc50(hash_map::HeapTable<Key, hash_map::Nothing>* map) { map->MakeBigger(); }
