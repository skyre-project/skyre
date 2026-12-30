// name: HashTable::Rehash  // src: GUESS (confidence: medium) (grows bucket array at +0x318 and reinserts entries)
// Rehash/relocate step of a chained hash table (entries 0x18 bytes: key, value, next); grows bucket storage at table+0x318.
#include "types/Struct_1407a3560.h"
#include <stdint.h>
#include <string.h>

namespace {
// Struct_1407a37b0_entriesBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a37b0_entriesBase {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a37b0_entriesBase) == 0x18, "Struct_1407a37b0_entriesBase layout");
}

namespace {
// Struct_1407a37b0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a37b0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a37b0_candidate) == 0x18, "Struct_1407a37b0_candidate layout");
}

namespace {
// Struct_1407a37b0_prevFree: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a37b0_prevFree {
    unsigned char _pad_0[0x10];
    unsigned long long resultVal;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407a37b0_prevFree) == 0x18, "Struct_1407a37b0_prevFree layout");
}

namespace {
// Struct_1407a37b0_dstEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407a37b0_dstEntry {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a37b0_dstEntry) == 0x18, "Struct_1407a37b0_dstEntry layout");
}

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

struct Slot16 {
    unsigned long long a, b;
};

extern "C" unsigned long long sub_1407a37b0(Struct_1407a3560* self /* src: GUESS (medium) */) {
    int bucketCount = self->capacity;  // src: GUESS (medium)
    unsigned long long* oldBuckets = (unsigned long long*)self->entries;  // src: GUESS (medium)
    unsigned long long resultVal = (unsigned int)(2 * bucketCount);  // src: GUESS (low)
    if (!bucketCount)
        resultVal = 0x20;
    self->capacity = (int)resultVal;
    bool badTable = (uintptr_t)self == 0xFFFFFFFFFFFFFFE8ULL;  // src: GUESS (low)
    Struct_1407a37b0_entriesBase* entriesBase = (Struct_1407a37b0_entriesBase*)&self->unk18;  // src: GUESS (medium)
    self->freeCount = (int)resultVal;
    *(char**)&self->entries = (char*)entriesBase;
    self->lastFree = (int)resultVal;
    if (!badTable && (int)resultVal) {
        unsigned long long* entryNext = &entriesBase->next;  // src: GUESS (low)
        do {
            *entryNext = 0;
            entryNext += 3;
            badTable = (int)resultVal == 1;
            resultVal = (unsigned int)(resultVal - 1);
        } while (!badTable);
    }
    if (oldBuckets && bucketCount) {
        do {
            --bucketCount;
            if (oldBuckets[2]) {
                unsigned int hashLo;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hashLo, *oldBuckets);
                resultVal = hashLo;
                long long buckets = self->entries;  // src: GUESS (medium)
                if (buckets) {
                    int mask = self->capacity - 1;  // src: GUESS (medium)
                    Struct_1407a37b0_dstEntry* dstEntry = (Struct_1407a37b0_dstEntry*)(buckets + 0x18LL * (hashLo & (unsigned int)mask));  // src: GUESS (medium)
                    if (dstEntry->next) {
                        int freeCount = self->freeCount;  // src: GUESS (low)
                        Struct_1407a37b0_prevFree* prevFree = 0;  // src: GUESS (low)
                        if (freeCount) {
                            unsigned int freeIdx = self->lastFree;  // src: GUESS (low)
                            Struct_1407a37b0_candidate* candidate;  // src: GUESS (low)
                            do {
                                freeIdx = mask & (freeIdx - 1);
                                self->lastFree = freeIdx;
                                candidate = (Struct_1407a37b0_candidate*)(buckets + 0x18LL * freeIdx);
                                if (candidate->next)
                                    candidate = (Struct_1407a37b0_candidate*)prevFree;
                                prevFree = (Struct_1407a37b0_prevFree*)candidate;
                            } while (!candidate);
                            self->freeCount = freeCount - 1;
                        }
                        unsigned int hashDst;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&hashDst, dstEntry->key);
                        unsigned long long* chainHead = (unsigned long long*)(buckets + 0x18LL * (hashDst & (unsigned int)(self->capacity - 1)));  // src: GUESS (low)
                        if ((unsigned long long*)dstEntry == chainHead) {
                            if (prevFree) {
                                *(Slot16*)prevFree = *(Slot16*)oldBuckets;
                                prevFree->resultVal = oldBuckets[2];
                                resultVal = dstEntry->next;
                                prevFree->resultVal = resultVal;
                                dstEntry->next = (unsigned long long)prevFree;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                resultVal = dstEntry->next;
                                dstEntry->next = resultVal;
                                dstEntry->next = 0;
                            }
                        } else {
                            unsigned long long* walk;  // src: GUESS (low)
                            for (walk = (unsigned long long*)chainHead[2]; walk != (unsigned long long*)dstEntry; walk = (unsigned long long*)walk[2])
                                chainHead = walk;
                            if (prevFree) {
                                *(Slot16*)prevFree = *(Slot16*)dstEntry;
                                prevFree->resultVal = dstEntry->next;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            chainHead[2] = (unsigned long long)prevFree;
                            *(Slot16*)dstEntry = *(Slot16*)oldBuckets;
                            dstEntry->next = oldBuckets[2];
                            resultVal = self->sentinel;
                            dstEntry->next = resultVal;
                        }
                    } else {
                        *(Slot16*)dstEntry = *(Slot16*)oldBuckets;
                        dstEntry->next = oldBuckets[2];
                        resultVal = self->sentinel;
                        dstEntry->next = resultVal;
                        --*(int*)&self->freeCount;
                    }
                }
            }
            oldBuckets += 3;
        } while (bucketCount);
    }
    return resultVal;  // src: GUESS (low)
}
