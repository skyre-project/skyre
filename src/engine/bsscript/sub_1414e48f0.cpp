// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles bucket count, reallocates 0x18-byte entries, rehashes old chains into new table)
// sub_1414e48f0: grow and rehash a 0x18-byte-entry hash table (allocate 2x buckets, reinsert all chains).
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
struct ScrapHeap;

namespace {
// Struct_1414e48f0_cand: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e48f0_cand {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e48f0_cand) == 0x18, "Struct_1414e48f0_cand layout");
}

namespace {
// Struct_1414e48f0_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e48f0_newEntries {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e48f0_newEntries) == 0x18, "Struct_1414e48f0_newEntries layout");
}

typedef unsigned long long u64;

extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

extern "C" void sub_1414e48f0(clib::BSTScatterTableBody* table /* src: GUESS (medium) hash table object */) {
    int oldBucketCount = table->capacity;  // src: GUESS (medium) bucket count before growth
    u64 oldEntries = (u64)table->entries;  // src: GUESS (medium) old entry array
    unsigned newBucketCount = 2u * (unsigned)oldBucketCount;  // src: GUESS (medium) doubled bucket count
    if (!oldBucketCount)
        newBucketCount = 8;  // minimum table size
    Struct_1414e48f0_newEntries* newEntries = (Struct_1414e48f0_newEntries*)ScrapHeap_Allocate((ScrapHeap*)table->allocPad, 0x18ULL * newBucketCount, 8);  // src: GUESS (medium) new entry array
    table->entries = &newEntries->key;
    table->capacity = newBucketCount;
    table->free = newBucketCount;
    table->good = newBucketCount;
    if (newEntries && newBucketCount) {
        u64* cursor = &newEntries->next;  // src: GUESS (medium) chain-head field of each new entry
        do {
            *cursor = 0;
            cursor += 3;
            --newBucketCount;
        } while (newBucketCount);
    }
    if (oldEntries) {
        u64* oldEntry = (u64*)oldEntries;  // src: GUESS (medium) current old entry
        for (; oldBucketCount; oldEntry += 3) {
            --oldBucketCount;
            if (oldEntry[2]) {
                unsigned keyHash;  // src: GUESS (medium) hash of the old entry key
                BSCRC32_CRC_8Bytes(&keyHash, *oldEntry);
                u64 entries = (u64)table->entries;  // src: GUESS (medium) current entry array
                if (entries) {
                    int mask = table->capacity - 1;  // src: GUESS (medium) bucket index mask
                    u64* bucket = (u64*)(entries + 0x18ULL * (keyHash & (unsigned)mask));  // src: GUESS (medium) home bucket
                    if (bucket[2]) {
                        int freeCount = table->free;  // src: GUESS (low) free slot count
                        u64 freeSlot = 0;  // src: GUESS (low) free entry found by scan
                        if (freeCount) {
                            unsigned freeIdx = table->good;  // src: GUESS (low) free-scan index
                            u64 cand;  // src: GUESS (low) candidate free entry
                            do {
                                freeIdx = (unsigned)mask & (freeIdx - 1);
                                table->good = freeIdx;
                                cand = entries + 0x18ULL * freeIdx;
                                if (((Struct_1414e48f0_cand*)cand)->next)
                                    cand = freeSlot;
                                freeSlot = cand;
                            } while (!cand);
                            table->free = freeCount - 1;
                        }
                        unsigned bucketHash;  // src: GUESS (medium) hash of the occupant key
                        BSCRC32_CRC_8Bytes(&bucketHash, *bucket);
                        u64* head = (u64*)(entries + 0x18ULL * (bucketHash & (unsigned)(table->capacity - 1)));  // src: GUESS (medium) home bucket of occupant
                        if (bucket == head) {
                            if (freeSlot) {
                                _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)oldEntry));
                                ((Struct_1414e48f0_cand*)freeSlot)->next = oldEntry[2];
                                ((Struct_1414e48f0_cand*)freeSlot)->next = bucket[2];
                                bucket[2] = freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                bucket[2] = 0;
                            }
                        } else {
                            u64* prev;  // src: GUESS (low) predecessor of occupant in its chain
                            for (prev = (u64*)head[2]; prev != bucket; prev = (u64*)prev[2])
                                head = prev;
                            if (freeSlot) {
                                _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)bucket));
                                ((Struct_1414e48f0_cand*)freeSlot)->next = bucket[2];
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head[2] = freeSlot;
                            _mm_storeu_si128((__m128i*)bucket, _mm_loadu_si128((const __m128i*)oldEntry));
                            bucket[2] = oldEntry[2];
                            bucket[2] = (u64)table->sentinel;
                        }
                    } else {
                        _mm_storeu_si128((__m128i*)bucket, _mm_loadu_si128((const __m128i*)oldEntry));
                        bucket[2] = oldEntry[2];
                        bucket[2] = (u64)table->sentinel;
                        --*(int*)&table->free;
                    }
                }
            }
        }
        ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, (void*)oldEntries);
    }
}
