// name: BSTHashMap::Find  // src: GUESS (confidence: medium) (hashes the 64-bit key via CRC32, masks by power-of-two bucket count, walks chain to a sentinel, retu)
#include "types/_nested.h"
#include "skd_ints.h"
#include "hash_map.h"


extern "C" unsigned long long sub_140810860(clib::BSTScatterTable* map /* src: GUESS (medium) */, u64* keyPtr /* src: GUESS (medium) */) {
    u64 result = 0;
    hash_map::TableOf<uint64_t, u64>(*map).GetAt(*keyPtr, result);
    return result;
}
