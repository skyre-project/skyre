// name: BSScatterTable::Remove  // src: GUESS (confidence: medium) (hashes a 32-bit key, walks a bucket chain to a sentinel, unlinks the match, decrements a count)
// sub_1403e05c0: erases a 32-bit key from a scatter table and returns true if removed.
#include "types/_nested.h"
#include <stdint.h>
#include <intrin.h>

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Node16 {
    unsigned key;
    unsigned pad;
    Node16* next;
};
}  // namespace

extern "C" bool sub_1403e05c0(clib::BSTScatterTable* table /* src: GUESS (low) */, unsigned* keyPtr /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *keyPtr);

    Node16* entries = (Node16*)table->entries;  // src: GUESS (medium)
    bool removed = false;  // src: GUESS (high)
    if (entries) {
        // Bucket index is hash masked by (capacity - 1).
        Node16* bucket = &entries[hash & (table->capacity - 1)];  // src: GUESS (medium)
        if (bucket->next) {
            unsigned target = *keyPtr;  // src: GUESS (medium)
            Node16* prev = nullptr;  // src: GUESS (medium)
            Node16** nextPtr;  // src: GUESS (medium)
            while (true) {
                nextPtr = &bucket->next;
                if (bucket->key == target)
                    break;
                prev = bucket;
                bucket = *nextPtr;
                // Reached the sentinel: key is not in this bucket.
                if (bucket == (Node16*)table->sentinel)
                    return removed;
            }
            Node16* next = *nextPtr;  // src: GUESS (medium)
            removed = true;
            Node16* sentinel = (Node16*)table->sentinel;  // src: GUESS (medium)
            if (next == sentinel) {
                if (prev)
                    prev->next = sentinel;
                *nextPtr = nullptr;
            } else {
                *nextPtr = nullptr;
                if (next) {
                    _mm_storeu_si128((__m128i*)bucket, _mm_loadu_si128((const __m128i*)next));
                } else {
                    *(uint64_t*)bucket = 0;
                    bucket->next = nullptr;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                next->next = nullptr;
            }
            ++table->free;
        }
    }
    return removed;
}
