// name: BSTHashMap::Remove  // src: GUESS (confidence: medium) (hashes key, unlinks chain node from bucket array, decrements count at +0x10, returns removed flag)
// sub_1409c6150: cloned from sub_1409bbb20 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409c6150: hash-table erase by key (unlinks node, decrements count); returns 1 if removed.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

// Opaque_1409c6150_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409c6150_table;

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace {
struct HNode {
    unsigned long long key;
    unsigned long long val;
    HNode* next;
};

}  // namespace
extern "C" unsigned int sub_1409c6150(clib::BSTScatterTable* self /* src: GUESS (medium) */, u64* keyPtr /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    unsigned char removed = 0;  // src: GUESS (medium)
    HNode* buckets = (HNode*)self->entries;  // src: GUESS (medium)
    if (buckets) {
        u64 index = hash & (unsigned int)(self->capacity - 1);  // src: GUESS (medium) [retyped index -> u64: GUESS (confidence: low), read off the code]
        HNode* node = buckets + index;  // src: GUESS (medium)
        if (node->next) {
            HNode* prev = nullptr;  // src: GUESS (medium)
            HNode** link;  // src: GUESS (medium)
            while (1) {
                link = &node->next;
                if (node->key == *keyPtr)
                    break;
                prev = node;
                node = *link;
                // chain terminates at the sentinel node stored at +0x18
                if (*link == (HNode*)self->sentinel)
                    return 0;
            }
            HNode* found = *link;  // src: GUESS (medium)
            removed = 1;
            HNode* sentinel = (HNode*)self->sentinel;  // src: GUESS (low)
            if (*link == sentinel) {
                if (prev)
                    prev->next = sentinel;
                *link = nullptr;
            } else {
                *link = nullptr;
                if (found) {
                    _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((__m128i*)found));
                    node->next = found->next;
                } else {
                    // no successor to move up: clear the bucket and raise the invalid-parameter handler
                    node->key = 0;
                    node->val = 0;
                    node->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                found->next = 0;
            }
            ++self->free;
        }
    }
    return (unsigned char)(removed);
}
