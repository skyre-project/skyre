// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates table, rehashes entries, frees old table via MemoryManager)
#include "hash_map.h"

extern "C" void BSCRC32_GenerateCRC_e2240(unsigned* hash, const char* text, unsigned previous);  // 140ce2240

namespace {
struct Key {
    uint64_t unk00;    // 00  not part of the hash
    const char* name;  // 08  src: GUESS (medium)
};
__forceinline void Hash(unsigned* hash, const Key& key) { BSCRC32_GenerateCRC_e2240(hash, key.name, 0); }
}

extern "C" void sub_140fd2b20(hash_map::HeapTable<Key, hash_map::Nothing>* map) { map->MakeBigger(); }
