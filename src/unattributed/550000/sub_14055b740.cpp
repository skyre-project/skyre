// name: HashTable::Find  // src: GUESS (confidence: medium) (bucket-chain walk with key compare)
#include "hash_map.h"
#include "types/_nested.h"
#include "types/_nested.h"

extern "C" bool sub_14055b740(clib::BSTScatterTable* table /* src: GUESS (medium) */, unsigned key /* src: GUESS (medium) */) {
    return hash_map::TableOf<uint32_t, hash_map::Two<uint64_t, uint64_t>>(*table).Contains(key);
}
