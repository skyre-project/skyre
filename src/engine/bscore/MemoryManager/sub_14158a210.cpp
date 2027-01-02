// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles bucket count min 8, reallocates 0x18-byte entries, rehashes old entries, frees old storage)
#include "hash_map.h"
#include "types/BSTScatterTableEntry_32_64.h"

namespace {
// A number that is its own hash.
struct Key {
    unsigned number;  // 00
};
__forceinline void Hash(unsigned* hash, const Key& key) { *hash = key.number; }
}

extern "C" void sub_14158a210(hash_map::HeapTable<Key, uint64_t>* map) { map->MakeBigger(); }
