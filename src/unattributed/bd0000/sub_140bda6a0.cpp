// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates array, rehashes 24-byte chained nodes; called from Insert)
// sub_140bda6a0: grow/rehash chained hash table (24-byte nodes) into the new bucket array
#include "types/Struct_140bd5ab0.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_140bda6a0_newNodes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bda6a0_newNodes {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bda6a0_newNodes) == 0x18, "Struct_140bda6a0_newNodes layout");
}

namespace {
// Struct_140bda6a0_oldNodes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bda6a0_oldNodes {
    unsigned char _pad_0[0x10];
    unsigned long long resultVal;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bda6a0_oldNodes) == 0x18, "Struct_140bda6a0_oldNodes layout");
}

namespace {
// Struct_140bda6a0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bda6a0_cur {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bda6a0_cur) == 0x18, "Struct_140bda6a0_cur layout");
}

namespace {
// Struct_140bda6a0_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bda6a0_freeNode {
    unsigned char _pad_0[0x10];
    unsigned long long resultVal;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140bda6a0_freeNode) == 0x18, "Struct_140bda6a0_freeNode layout");
}

namespace {
// Struct_140bda6a0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bda6a0_prev {
    unsigned char _pad_0[0x10];
    char* freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140bda6a0_prev) == 0x18, "Struct_140bda6a0_prev layout");
}

namespace {
// Struct_140bda6a0_probe: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bda6a0_probe {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bda6a0_probe) == 0x18, "Struct_140bda6a0_probe layout");
}

namespace {
// Struct_140bda6a0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bda6a0_bucket {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bda6a0_bucket) == 0x18, "Struct_140bda6a0_bucket layout");
}

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" long long sub_140bda6a0(Struct_140bd5ab0* self /* src: GUESS (high) */) {
    unsigned oldBucketCount = self->capacity;  // src: GUESS (medium)
    Struct_140bda6a0_oldNodes* oldNodes = (Struct_140bda6a0_oldNodes*)*(char**)&self->entries;  // src: GUESS (medium)
    unsigned long long resultVal = (unsigned)(2 * oldBucketCount);  // src: GUESS (low)
    if (!oldBucketCount)
        resultVal = 8;
    self->capacity = resultVal;
    Struct_140bda6a0_newNodes* newNodes = (Struct_140bda6a0_newNodes*)&self->unk18;  // src: GUESS (medium)
    self->freeCount = resultVal;
    *(char**)&self->entries = (char*)newNodes;
    self->lastFree = resultVal;
    if (newNodes && (unsigned)resultVal) {
        char* cursor = (char*)&newNodes->next;  // src: GUESS (medium)
        do {
            *(unsigned long long*)cursor = 0;
            cursor += 0x18;
            resultVal = (unsigned)(resultVal - 1);
        } while ((unsigned)resultVal);
    }
    if (oldNodes && oldBucketCount) {
        unsigned hashOld, hashNew;  // src: GUESS (low)
        do {
            --oldBucketCount;
            if (oldNodes->resultVal) {
                BSCRC32_CRC_8Bytes(&hashOld, *(unsigned long long*)oldNodes);
                char* buckets = (char*)self->entries;  // src: GUESS (medium)
                if (buckets) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (medium)
                    Struct_140bda6a0_bucket* bucket = (Struct_140bda6a0_bucket*)(buckets + 0x18ULL * (hashOld & mask));  // src: GUESS (medium)
                    if (bucket->next) {
                        unsigned count = self->freeCount;  // src: GUESS (medium)
                        Struct_140bda6a0_freeNode* freeNode = 0;  // src: GUESS (medium)
                        if (count) {
                            unsigned idx = self->lastFree;  // src: GUESS (low)
                            Struct_140bda6a0_probe* probe;  // src: GUESS (low)
                            do {
                                idx = mask & (idx - 1);
                                self->lastFree = idx;
                                probe = (Struct_140bda6a0_probe*)(buckets + 0x18ULL * idx);
                                if (probe->next)
                                    probe = (Struct_140bda6a0_probe*)freeNode;
                                freeNode = (Struct_140bda6a0_freeNode*)probe;
                            } while (!probe);
                            self->freeCount = count - 1;
                        }
                        BSCRC32_CRC_8Bytes(&hashNew, bucket->key);
                        Struct_140bda6a0_prev* prev = (Struct_140bda6a0_prev*)(buckets + 0x18ULL * (hashNew & (unsigned)(self->capacity - 1)));  // src: GUESS (low)
                        if ((char*)bucket == (char*)prev) {
                            if (freeNode) {
                                _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((__m128i*)oldNodes));
                                freeNode->resultVal = oldNodes->resultVal;
                                resultVal = (unsigned long long)bucket->next;
                                freeNode->resultVal = resultVal;
                                bucket->next = freeNode;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                resultVal = (unsigned long long)bucket->next;
                                freeNode->resultVal = resultVal;
                                *(unsigned long long*)&bucket->next = 0;
                            }
                        } else {
                            Struct_140bda6a0_cur* cur = (Struct_140bda6a0_cur*)prev->freeNode;  // src: GUESS (low)
                            while ((char*)cur != (char*)bucket) {
                                prev = (Struct_140bda6a0_prev*)cur;
                                cur = (Struct_140bda6a0_cur*)cur->next;
                            }
                            if (freeNode) {
                                _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((__m128i*)bucket));
                                freeNode->resultVal = (unsigned long long)bucket->next;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->freeNode = (char*)freeNode;
                            _mm_storeu_si128((__m128i*)bucket, _mm_loadu_si128((__m128i*)oldNodes));
                            *(unsigned long long*)&bucket->next = oldNodes->resultVal;
                            resultVal = self->sentinel;
                            *(unsigned long long*)&bucket->next = resultVal;
                        }
                    } else {
                        _mm_storeu_si128((__m128i*)bucket, _mm_loadu_si128((__m128i*)oldNodes));
                        *(unsigned long long*)&bucket->next = oldNodes->resultVal;
                        resultVal = self->sentinel;
                        *(unsigned long long*)&bucket->next = resultVal;
                        --self->freeCount;
                    }
                }
            }
            ++oldNodes;
        } while (oldBucketCount);
    }
    return resultVal;
}
