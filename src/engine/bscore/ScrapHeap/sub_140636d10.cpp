// name: BSTScatterTable::Resize  // src: GUESS (confidence: high) (doubles bucket count min 8, reallocs via ScrapHeap, reinserts old entries; caller is InsertOrAssign)
// sub_140636d10: hash table grow/rehash (realloc buckets to 2x, reinsert old entries)
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_140636d10_oldEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140636d10_oldEntry {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140636d10_oldEntry) == 0x20, "Struct_140636d10_oldEntry layout");
}

namespace {
// Struct_140636d10_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140636d10_cur_2 {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140636d10_cur_2) == 0x20, "Struct_140636d10_cur_2 layout");
}

namespace {
// Struct_140636d10_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140636d10_candidate {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140636d10_candidate) == 0x20, "Struct_140636d10_candidate layout");
}

namespace {
// Struct_140636d10_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140636d10_freeNode {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140636d10_freeNode) == 0x20, "Struct_140636d10_freeNode layout");
}

namespace {
// Struct_140636d10_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140636d10_prev {
    unsigned char _pad_0[0x18];
    char* freeNode;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140636d10_prev) == 0x20, "Struct_140636d10_prev layout");
}

namespace {
struct Struct_140636d10_cur;
}

namespace {
// Struct_140636d10_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140636d10_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];
    Struct_140636d10_cur* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140636d10_bucket) == 0x20, "Struct_140636d10_bucket layout");
}

extern "C" unsigned long long* ScrapHeap_Allocate(char* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(char* heap, unsigned long long p);  // 140cdfc60
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" int* __cdecl _errno(void);
extern "C" void __cdecl _invalid_parameter_noinfo(void);

namespace {
// copies one 32-byte bucket node (key/value pair plus next link)
__forceinline void cpNode(char* d, const char* s) {
    *(__m128i*)d = *(const __m128i*)s;
    *(__m128i*)(d + 0x10) = *(const __m128i*)(s + 0x10);
}
}

extern "C" void sub_140636d10(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    unsigned oldCount = table->capacity;  // src: GUESS (medium) bucket count before grow
    char* oldBuckets = (char*)table->entries;  // src: GUESS (medium) old bucket array
    unsigned newCount = 2 * oldCount;  // src: GUESS (high) doubled count
    if (!oldCount)
        newCount = 8;  // minimum table size
    unsigned long long* newBuckets = ScrapHeap_Allocate((char*)table->allocPad, (unsigned long long)newCount * 0x20ULL, 8);  // src: GUESS (medium)
    table->entries = newBuckets;
    table->capacity = newCount;
    table->free = newCount;
    table->good = newCount;
    if (newBuckets && newCount) {
        newBuckets += 3;
        do {
            *newBuckets = 0;  // clear each new bucket's head slot
            newBuckets += 4;
            --newCount;
        } while (newCount);
    }
    if (oldBuckets) {
        Struct_140636d10_oldEntry* oldEntry = (Struct_140636d10_oldEntry*)oldBuckets;  // src: GUESS (medium) walks old entries
        for (; oldCount; ++oldEntry) {
            --oldCount;
            if (oldEntry->next) {
                unsigned hashOld;  // src: GUESS (low) hash of old key
                BSCRC32_CRC_4Bytes(&hashOld, *(unsigned*)oldEntry);
                char* buckets = (char*)table->entries;  // src: GUESS (medium) new bucket array
                if (buckets) {
                    int mask = table->capacity - 1;  // src: GUESS (high) bucket mask
                    Struct_140636d10_bucket* bucket = (Struct_140636d10_bucket*)(buckets + 0x20ULL * (hashOld & (unsigned)mask));  // src: GUESS (medium) home bucket
                    if (bucket->next) {
                        int freeCount = table->free;  // src: GUESS (medium) free slots left
                        Struct_140636d10_freeNode* freeNode = 0;  // src: GUESS (medium) free node found
                        if (freeCount) {
                            int freeIdx = table->good;  // src: GUESS (medium) free-search cursor
                            Struct_140636d10_candidate* candidate;  // src: GUESS (low) free-search candidate
                            do {
                                candidate = (Struct_140636d10_candidate*)(buckets + 0x20ULL * (unsigned)(mask & (freeIdx - 1)));
                                freeIdx = mask & (freeIdx - 1);
                                table->good = freeIdx;
                                if (candidate->next)
                                    candidate = (Struct_140636d10_candidate*)freeNode;
                                freeNode = (Struct_140636d10_freeNode*)candidate;
                            } while (!candidate);
                            table->free = freeCount - 1;
                        }
                        unsigned hashBucket;  // src: GUESS (low) hash of occupant key
                        BSCRC32_CRC_4Bytes(&hashBucket, bucket->key);
                        Struct_140636d10_prev* prev = (Struct_140636d10_prev*)(buckets + 0x20ULL * (unsigned)(hashBucket & (unsigned)(table->capacity - 1)));  // src: GUESS (medium) chain predecessor
                        if ((char*)bucket == (char*)prev) {
                            if (freeNode) {
                                cpNode((char*)freeNode, (char*)oldEntry);
                                freeNode->next = (unsigned long long)bucket->next;
                                *(char**)&bucket->next = (char*)freeNode;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                freeNode->next = (unsigned long long)bucket->next;
                                *(unsigned long long*)&bucket->next = 0;
                            }
                        } else {
                            Struct_140636d10_cur_2* cur = (Struct_140636d10_cur_2*)prev->freeNode;  // src: GUESS (medium) chain cursor
                            while ((char*)cur != (char*)bucket) {
                                prev = (Struct_140636d10_prev*)cur;
                                cur = (Struct_140636d10_cur_2*)cur->next;
                            }
                            if (freeNode) {
                                cpNode((char*)freeNode, (char*)bucket);
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->freeNode = (char*)freeNode;
                            cpNode((char*)bucket, (char*)oldEntry);
                            *(unsigned long long*)&bucket->next = (unsigned long long)table->sentinel;
                        }
                    } else {
                        cpNode((char*)bucket, (char*)oldEntry);
                        *(unsigned long long*)&bucket->next = (unsigned long long)table->sentinel;
                        --*(int*)&table->free;
                    }
                }
            }
        }
        ScrapHeap_Deallocate((char*)table->allocPad, (unsigned long long)oldBuckets);
    }
}
