// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (hashes key, masks bucket index, unlinks node from chain, decrements count at +0x10, returns found fl)
// Hash-table erase by key: unlinks node from bucket chain, returns found flag.
#include "types/_nested.h"
#include <stddef.h>
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Node {
    unsigned long long key;
    unsigned long long val;
    Node* next;
};
}

extern "C" unsigned int sub_140772010(clib::BSTScatterTable* table /* src: GUESS (medium) */, u64* keyPtr /* src: GUESS (medium) */) {
    unsigned int hashValue;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hashValue, *keyPtr);
    Node* buckets = (Node*)table->entries;  // src: GUESS (medium)
    unsigned char found = 0;  // src: GUESS (medium)
    if (buckets) {
        u64 idx = hashValue & (unsigned)(table->capacity - 1);  // src: GUESS (medium) [retyped idx -> u64: GUESS (confidence: low), read off the code]
        Node* cur = buckets + idx;  // src: GUESS (medium)
        if (cur->next) {
            Node* prev = 0;  // src: GUESS (medium)
            Node** pn;  // src: GUESS (medium)
            for (;;) {
                pn = &cur->next;
                if (cur->key == *keyPtr) break;
                prev = cur;
                cur = *pn;
                // Chain wrapped back to the sentinel: key not present.
                if (*pn == (Node*)table->sentinel) return 0;
            }
            Node* node = *pn;  // src: GUESS (medium)
            found = 1;
            // Sentinel node stored at table+0x18 terminates every bucket chain.
            Node* sentinel = (Node*)table->sentinel;  // src: GUESS (medium)
            if (node == sentinel) {
                if (prev) prev->next = sentinel;
                *pn = 0;
            } else {
                *pn = 0;
                if (node) {
                    *cur = *node;
                } else {
                    cur->key = 0;
                    cur->val = 0;
                    cur->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                node->next = 0;
            }
            ++table->free;  // src: GUESS (medium)
        }
    }
    return (unsigned char)(found);
}
