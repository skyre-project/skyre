// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (hashes key, walks bucket chain to match key, unlinks node, decrements count at +0x10, returns remove)
// sub_1409bbb20: hash-table erase by key (unlinks node, decrements count); returns 1 if removed.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

// Opaque_1409bbb20_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409bbb20_table;

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64 (hash of key)
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace {
struct HNode {
    unsigned long long key;
    unsigned long long val;
    HNode* next;
};

}  // namespace
extern "C" unsigned char sub_1409bbb20(clib::BSTScatterTable* self /* src: GUESS (medium) */, u64* keyPtr /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    unsigned char removed = 0;  // src: GUESS (high)
    HNode* buckets = (HNode*)self->entries;  // src: GUESS (medium)
    if (buckets) {
        // bucket count is a power of two at +0xC, so count-1 is the index mask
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
                if (*link == (HNode*)self->sentinel)  // end sentinel reached: key not present
                    return 0;
            }
            HNode* found = *link;  // src: GUESS (medium)
            removed = 1;
            HNode* sentinel = (HNode*)self->sentinel;  // src: GUESS (medium)
            if (*link == sentinel) {
                if (prev)
                    prev->next = sentinel;
                *link = nullptr;
            } else {
                *link = nullptr;
                if (found) {
                    // pull the next chain node up into the freed slot
                    _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((__m128i*)found));
                    node->next = found->next;
                } else {
                    // no successor node: clear the slot and report an invalid parameter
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
    return removed;  // src: GUESS (low)
}
