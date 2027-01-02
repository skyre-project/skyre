// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates entries, rehashes string-keyed chains, frees old array)
#include "hash_map.h"

extern "C" void BSCRC32_GenerateCRC_e2240(unsigned* hash, const char* text, unsigned previous);  // 140ce2240

namespace {
// A text that is compared by its characters, not by its address.
struct Key {
    const char* text;  // 00
};
__forceinline void Hash(unsigned* hash, const Key& key) { BSCRC32_GenerateCRC_e2240(hash, key.text, 0); }
}

extern "C" void sub_14107bd20(hash_map::HeapTable<Key, uint64_t>* map) { map->MakeBigger(); }
