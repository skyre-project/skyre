// name: HashTable::Rehash  // src: GUESS (confidence: medium) (doubles bucket count, re-inserts nodes)
#include "types/Struct_140792b90.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140792f10_newBuckets: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140792f10_newBuckets {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140792f10_newBuckets) == 0x18, "Struct_140792f10_newBuckets layout");
}

namespace {
// Struct_140792f10_oldBuckets: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140792f10_oldBuckets {
    unsigned char _pad_0[0x8];
    unsigned long long mapped;           // 08  src: GUESS (low)
    unsigned long long freeNode;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140792f10_oldBuckets) == 0x18, "Struct_140792f10_oldBuckets layout");
}

namespace {
// Struct_140792f10_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140792f10_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140792f10_candidate) == 0x18, "Struct_140792f10_candidate layout");
}

namespace {
// Struct_140792f10_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140792f10_cur {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140792f10_cur) == 0x18, "Struct_140792f10_cur layout");
}

namespace {
// Struct_140792f10_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140792f10_prev {
    unsigned char _pad_0[0x10];
    char* freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140792f10_prev) == 0x18, "Struct_140792f10_prev layout");
}

namespace {
// Struct_140792f10_freeNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140792f10_freeNode {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mapped;           // 08  src: GUESS (low)
    void* freeNode;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140792f10_freeNode) == 0x18, "Struct_140792f10_freeNode layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* sub_1000000000001a1(void);
extern "C" __declspec(dllimport) void sub_1000000000001a3(void);

extern "C" unsigned long long sub_140792f10(Struct_140792b90* self /* src: GUESS (medium) */) {
    unsigned oldCapacity = self->capacity;  // src: GUESS (medium)
    Struct_140792f10_oldBuckets* oldBuckets = (Struct_140792f10_oldBuckets*)*(unsigned**)&self->entries;  // src: GUESS (medium)
    unsigned long long result = oldCapacity ? (unsigned)(2 * oldCapacity) : 0x40ULL;  // src: GUESS (medium)
    self->capacity = result;
    Struct_140792f10_newBuckets* newBuckets = (Struct_140792f10_newBuckets*)&self->unk18;  // src: GUESS (medium)
    self->freeCount = result;
    *(char**)&self->entries = (char*)newBuckets;
    self->lastFree = result;
    if (newBuckets && (unsigned)result) {
        unsigned long long* clearPtr = &newBuckets->next;  // src: GUESS (medium)
        unsigned clearCount = result;  // src: GUESS (medium)
        do {
            *clearPtr = 0;
            clearPtr += 3;
        } while (--clearCount);
    }
    if (oldBuckets && oldCapacity) {
        do {
            --oldCapacity;
            if (oldBuckets->freeNode) {
                int hash1;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes((unsigned*)&hash1, ((unsigned*)oldBuckets)[0]);
                char* buckets = (char*)self->entries;  // src: GUESS (medium)
                if (buckets) {
                    int mask = self->capacity - 1;  // src: GUESS (medium)
                    Struct_140792f10_oldBuckets* slot = (Struct_140792f10_oldBuckets*)(buckets + 0x18ULL * ((unsigned)hash1 & (unsigned)mask));  // src: GUESS (medium)
                    if (slot->freeNode) {
                        int freeCount = self->freeCount;  // src: GUESS (low)
                        Struct_140792f10_freeNode* freeNode = 0;  // src: GUESS (low)
                        if (freeCount) {
                            unsigned freeIdx = self->lastFree;  // src: GUESS (low)
                            Struct_140792f10_candidate* candidate;  // src: GUESS (low)
                            do {
                                freeIdx = (unsigned)mask & (freeIdx - 1);
                                self->lastFree = freeIdx;
                                candidate = (Struct_140792f10_candidate*)(buckets + 0x18ULL * freeIdx);
                                if (candidate->next)
                                    candidate = (Struct_140792f10_candidate*)freeNode;
                                freeNode = (Struct_140792f10_freeNode*)candidate;
                            } while (!candidate);
                            self->freeCount = freeCount - 1;
                        }
                        int hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes((unsigned*)&hash2, ((unsigned*)slot)[0]);
                        Struct_140792f10_prev* prev = (Struct_140792f10_prev*)(buckets + 0x18ULL * ((unsigned)hash2 & (unsigned)(self->capacity - 1)));  // src: GUESS (medium)
                        if ((char*)slot == (char*)prev) {
                            if (freeNode) {
                                freeNode->key = *(unsigned long long*)oldBuckets;
                                freeNode->mapped = oldBuckets->mapped;
                                *(unsigned long long*)&freeNode->freeNode = oldBuckets->freeNode;
                                result = slot->freeNode;
                                *(unsigned long long*)&freeNode->freeNode = result;
                                *(char**)&slot->freeNode = (char*)freeNode;
                            } else {
                                *sub_1000000000001a1() = 0x16;
                                sub_1000000000001a3();
                                result = slot->freeNode;
                                slot->freeNode = result;
                                slot->freeNode = 0;
                            }
                        } else {
                            Struct_140792f10_cur* cur = (Struct_140792f10_cur*)prev->freeNode;  // src: GUESS (medium)
                            while ((char*)cur != (char*)slot) {
                                prev = (Struct_140792f10_prev*)cur;
                                cur = (Struct_140792f10_cur*)cur->next;
                            }
                            if (freeNode) {
                                freeNode->key = *(unsigned long long*)slot;
                                freeNode->mapped = slot->mapped;
                                *(unsigned long long*)&freeNode->freeNode = slot->freeNode;
                            } else {
                                *sub_1000000000001a1() = 0x16;
                                sub_1000000000001a3();
                            }
                            prev->freeNode = (char*)freeNode;
                            *(unsigned long long*)slot = *(unsigned long long*)oldBuckets;
                            slot->mapped = oldBuckets->mapped;
                            slot->freeNode = oldBuckets->freeNode;
                            result = self->sentinel;
                            slot->freeNode = result;
                        }
                    } else {
                        *(unsigned long long*)slot = *(unsigned long long*)oldBuckets;
                        slot->mapped = oldBuckets->mapped;
                        slot->freeNode = oldBuckets->freeNode;
                        result = self->sentinel;
                        slot->freeNode = result;
                        --*(int*)&self->freeCount;
                    }
                }
            }
            ++oldBuckets;
        } while (oldCapacity);
    }
    return result;
}
