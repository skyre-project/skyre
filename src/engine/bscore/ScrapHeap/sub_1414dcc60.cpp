// name: BSScrapHashMap::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocs via ScrapHeap, reinserts chained entries, frees old buckets)
// Rehash/grow a 16-byte-bucket chained hash table (realloc to 2*count, reinsert entries).
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1414dcc60_newBuckets: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dcc60_newBuckets {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dcc60_newBuckets) == 0x10, "Struct_1414dcc60_newBuckets layout");
}

namespace {
// Struct_1414dcc60_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dcc60_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dcc60_entry_2) == 0x10, "Struct_1414dcc60_entry_2 layout");
}

namespace {
// Struct_1414dcc60_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dcc60_cand {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dcc60_cand) == 0x10, "Struct_1414dcc60_cand layout");
}

namespace {
// Struct_1414dcc60_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dcc60_cur {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dcc60_cur) == 0x10, "Struct_1414dcc60_cur layout");
}

namespace {
// Struct_1414dcc60_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dcc60_freeNode {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dcc60_freeNode) == 0x10, "Struct_1414dcc60_freeNode layout");
}

namespace {
// Struct_1414dcc60_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dcc60_prev {
    unsigned char _pad_0[0x8];
    char* freeNode;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1414dcc60_prev) == 0x10, "Struct_1414dcc60_prev layout");
}

namespace {
// Struct_1414dcc60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dcc60_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dcc60_entry) == 0x10, "Struct_1414dcc60_entry layout");
}

extern "C" unsigned long long* ScrapHeap_Allocate(char* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(char* heap, unsigned long long p);  // 140cdfc60
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Ent {
    unsigned long long a, b;
};
}

extern "C" void sub_1414dcc60(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    unsigned bucketCount = table->capacity;  // src: GUESS (medium)
    Struct_1414dcc60_entry* oldBuckets = (Struct_1414dcc60_entry*)*(unsigned long long*)&table->entries;  // src: GUESS (medium)
    unsigned newCount;  // src: GUESS (medium)
    Struct_1414dcc60_newBuckets* newBuckets;  // src: GUESS (medium)
    if (bucketCount) {
        newCount = 2 * bucketCount;
        newBuckets = (Struct_1414dcc60_newBuckets*)ScrapHeap_Allocate((char*)table->allocPad, (unsigned long long)newCount << 4, 8);
    } else {
        newCount = 8;
        newBuckets = (Struct_1414dcc60_newBuckets*)ScrapHeap_Allocate((char*)table->allocPad, (unsigned long long)newCount << 4, 8);
    }
    table->entries = newBuckets;
    table->capacity = newCount;
    table->free = newCount;
    table->good = newCount;
    if (newBuckets && newCount) {
        unsigned long long* clearPtr = &newBuckets->next;  // src: GUESS (medium)
        do {
            *clearPtr = 0;
            clearPtr += 2;
            --newCount;
        } while (newCount);
    }
    if (oldBuckets) {
        for (Struct_1414dcc60_entry_2* entry = (Struct_1414dcc60_entry_2*)oldBuckets /* src: GUESS (medium) */; bucketCount; ++entry) {
            --bucketCount;
            if (entry->next) {
                unsigned hashA;  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(&hashA, *(unsigned*)entry);
                char* buckets = (char*)table->entries;  // src: GUESS (medium)
                if (buckets) {
                    unsigned mask = table->capacity - 1;  // src: GUESS (medium)
                    Struct_1414dcc60_entry* bucket = (Struct_1414dcc60_entry*)(buckets + 0x10ull * (hashA & mask));  // src: GUESS (medium)
                    if (bucket->next) {
                        unsigned freeCount = table->free;  // src: GUESS (low)
                        Struct_1414dcc60_freeNode* freeNode = 0;  // src: GUESS (low)
                        if (freeCount) {
                            unsigned freeIdx = table->good;  // src: GUESS (low)
                            Struct_1414dcc60_cand* cand;  // src: GUESS (low)
                            do {
                                cand = (Struct_1414dcc60_cand*)(buckets + 0x10ull * (mask & (freeIdx - 1)));
                                freeIdx = mask & (freeIdx - 1);
                                table->good = freeIdx;
                                if (cand->next)
                                    cand = (Struct_1414dcc60_cand*)freeNode;
                                freeNode = (Struct_1414dcc60_freeNode*)cand;
                            } while (!cand);
                            table->free = freeCount - 1;
                        }
                        unsigned hashB;  // src: GUESS (low)
                        BSCRC32_CRC_4Bytes(&hashB, bucket->key);
                        char* home = buckets + 0x10ull * (hashB & (unsigned)(table->capacity - 1));  // src: GUESS (medium)
                        if ((char*)bucket == home) {
                            if (freeNode) {
                                *(Ent*)freeNode = *(Ent*)entry;
                                freeNode->next = bucket->next;
                                bucket->next = (unsigned long long)freeNode;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                *(unsigned long long*)8 = bucket->next;
                                bucket->next = 0;
                            }
                        } else {
                            Struct_1414dcc60_prev* prev = (Struct_1414dcc60_prev*)home;  // src: GUESS (low)
                            for (Struct_1414dcc60_cur* cur = (Struct_1414dcc60_cur*)prev->freeNode; (char*)cur != (char*)bucket; cur = (Struct_1414dcc60_cur*)cur->next)
                                prev = (Struct_1414dcc60_prev*)cur;
                            if (freeNode) {
                                *(Ent*)freeNode = *(Ent*)bucket;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            *(unsigned long long*)&prev->freeNode = (unsigned long long)freeNode;
                            *(Ent*)bucket = *(Ent*)entry;
                            bucket->next = (unsigned long long)table->sentinel;
                        }
                    } else {
                        *(Ent*)bucket = *(Ent*)entry;
                        bucket->next = (unsigned long long)table->sentinel;
                        --table->free;
                    }
                }
            }
        }
        ScrapHeap_Deallocate((char*)table->allocPad, (unsigned long long)oldBuckets);
    }
}
