// name: BSScriptHashTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count min 8, reallocates via ScrapHeap, reinserts old entries, frees old array; calle)
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
struct ScrapHeap;

namespace {
// Struct_1414aeae0_candidate: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414aeae0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414aeae0_candidate) == 0x18, "Struct_1414aeae0_candidate layout");
}

namespace {
// Struct_1414aeae0_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414aeae0_newEntries {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414aeae0_newEntries) == 0x18, "Struct_1414aeae0_newEntries layout");
}

typedef unsigned long long u64;

extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

// Rehashes a chained hash table into a new bucket array (grows by 2x, min 8).
extern "C" void sub_1414aeae0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    unsigned bucketCount = table->capacity;  // src: GUESS (medium)
    u64 oldEntries = (u64)table->entries;  // src: GUESS (medium)
    unsigned newCount = 2 * bucketCount;  // src: GUESS (medium)
    if (!bucketCount)
        newCount = 8;
    Struct_1414aeae0_newEntries* newEntries = (Struct_1414aeae0_newEntries*)ScrapHeap_Allocate((ScrapHeap*)table->allocPad, 0x18ULL * newCount, 8);  // src: GUESS (medium)
    table->entries = &newEntries->unk00;
    table->capacity = newCount;
    table->free = newCount;
    table->good = newCount;
    if (newEntries && newCount) {
        // Clear the chain-head field of every new bucket (stride 0x18).
        u64* slot = &newEntries->next;  // src: GUESS (medium)
        do {
            *slot = 0;
            slot += 3;
            --newCount;
        } while (newCount);
    }
    if (oldEntries) {
        u64* src = (u64*)oldEntries;  // src: GUESS (medium)
        for (; bucketCount; src += 3) {
            --bucketCount;
            if (src[2]) {
                unsigned hash;  // src: GUESS (low)
                BSCRC32_CRC_8Bytes(&hash, src[0]);
                char* entries = (char*)table->entries;  // src: GUESS (medium)
                if (entries) {
                    int mask = table->capacity - 1;  // src: GUESS (medium)
                    u64* bucket = (u64*)(entries + 0x18ULL * (hash & (unsigned)mask));  // src: GUESS (medium)
                    if (bucket[2]) {
                        int freeCount = table->free;  // src: GUESS (low)
                        u64 freeNode = 0;  // src: GUESS (low)
                        if (freeCount) {
                            unsigned freeIdx = table->good;  // src: GUESS (low)
                            u64 candidate;  // src: GUESS (low)
                            do {
                                freeIdx = (unsigned)mask & (freeIdx - 1);
                                table->good = freeIdx;
                                candidate = (u64)(entries + 0x18ULL * freeIdx);
                                if (((Struct_1414aeae0_candidate*)candidate)->next)
                                    candidate = freeNode;
                                freeNode = candidate;
                            } while (!candidate);
                            table->free = freeCount - 1;
                        }
                        unsigned hash2;  // src: GUESS (low)
                        BSCRC32_CRC_8Bytes(&hash2, bucket[0]);
                        u64* head = (u64*)(entries + 0x18ULL * (hash2 & (unsigned)(table->capacity - 1)));  // src: GUESS (medium)
                        if (bucket == head) {
                            if (freeNode) {
                                *(__m128i*)freeNode = *(__m128i*)src;
                                ((Struct_1414aeae0_candidate*)freeNode)->next = src[2];
                                ((Struct_1414aeae0_candidate*)freeNode)->next = bucket[2];
                                bucket[2] = freeNode;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                bucket[2] = 0;
                            }
                        } else {
                            u64* node;  // src: GUESS (low)
                            for (node = (u64*)head[2]; node != bucket; node = (u64*)node[2])
                                head = node;
                            if (freeNode) {
                                *(__m128i*)freeNode = *(__m128i*)bucket;
                                ((Struct_1414aeae0_candidate*)freeNode)->next = bucket[2];
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head[2] = freeNode;
                            *(__m128i*)bucket = *(__m128i*)src;
                            bucket[2] = src[2];
                            bucket[2] = (u64)table->sentinel;
                        }
                    } else {
                        *(__m128i*)bucket = *(__m128i*)src;
                        bucket[2] = src[2];
                        bucket[2] = (u64)table->sentinel;
                        --*(int*)&table->free;
                    }
                }
            }
        }
        ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, (void*)oldEntries);
    }
}
