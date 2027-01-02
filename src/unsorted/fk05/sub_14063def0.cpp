// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new 24-byte entry table, rehashes old entries, frees old table)
#include "hash_map.h"

extern "C" void BSCRC32_GenerateCRC_e2510(unsigned* hash, const void* data, unsigned size);  // 140ce2510

namespace {
struct Key {
    unsigned parts[3];  // 00
};
__forceinline void Hash(unsigned* hash, const Key& key) { BSCRC32_GenerateCRC_e2510(hash, &key, sizeof(key)); }
}

extern "C" void sub_14063def0(hash_map::HeapTable<Key, uint32_t>* map) { map->MakeBigger(); }
