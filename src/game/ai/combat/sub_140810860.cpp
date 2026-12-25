// name: BSTHashMap::Find  // src: GUESS (confidence: medium) (hashes the 64-bit key via CRC32, masks by power-of-two bucket count, walks chain to a sentinel, retu)
#include "types/_nested.h"
#include "skd_ints.h"

struct MapNode {
    unsigned long long key;
    unsigned long long val;
    MapNode* next;
};

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" unsigned long long sub_140810860(clib::BSTScatterTable* map /* src: GUESS (medium) */, u64* keyPtr /* src: GUESS (medium) */) {
    u64 result = 0;
    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    char* buckets = (char*)map->entries;  // src: GUESS (medium)
    if (buckets) {
        // bucket count is a power of two, so mask the hash
        unsigned long long idx = (unsigned long long)hash & (unsigned long long)(map->capacity - 1);  // src: GUESS (medium)
        MapNode* node = (MapNode*)(buckets + 0x18 * idx);  // src: GUESS (medium)
        if (node->next) {
            while (node->key != *keyPtr) {
                node = node->next;
                // end sentinel stored at map+0x18
                if (node == (MapNode*)map->sentinel)
                    return 0;
            }
            return node->val;
        }
    }
    return result;
}
