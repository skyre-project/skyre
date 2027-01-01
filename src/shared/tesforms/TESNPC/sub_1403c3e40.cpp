// name: HashTableContainsKey  // src: GUESS (confidence: medium) (CRC32-hashes key to bucket index, walks chain comparing keys, returns found flag; no self pointer)
#include <stdint.h>
#include "hash_map.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" clib::BSTScatterTableBody g_TESNPC_data;  // the whole hash map
// Bucket lookup: returns 1 if key is present in the hash table, else 0.
extern "C" unsigned char sub_1403c3e40(unsigned long long key /* src: GUESS (medium) */) {
    const uint64_t npc = key;
    return hash_map::TableOf<uint64_t, void*>(g_TESNPC_data).Contains(npc);
}
