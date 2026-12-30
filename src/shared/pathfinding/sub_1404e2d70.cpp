// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, rehashes 0x18-byte chained entries with next ptr at +0x10, uses free-slot list)
// Grows/rehashes the chained hash table at a1 (0x18-byte entries, next ptr at +0x10); returns result.
#include "types/Struct_1404e2a80.h"
#include <windows.h>

namespace {
// Struct_1404e2d70_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e2d70_newEntries {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e2d70_newEntries) == 0x18, "Struct_1404e2d70_newEntries layout");
}

namespace {
// Struct_1404e2d70_oldEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e2d70_oldEntry {
    unsigned char _pad_0[0x10];
    unsigned long long freeSlot;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e2d70_oldEntry) == 0x18, "Struct_1404e2d70_oldEntry layout");
}

namespace {
// Struct_1404e2d70_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e2d70_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e2d70_candidate) == 0x18, "Struct_1404e2d70_candidate layout");
}

namespace {
// Struct_1404e2d70_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e2d70_freeSlot {
    unsigned char _pad_0[0x10];
    unsigned long long freeSlot;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e2d70_freeSlot) == 0x18, "Struct_1404e2d70_freeSlot layout");
}

namespace {
// Struct_1404e2d70_prevBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e2d70_prevBucket {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e2d70_prevBucket) == 0x18, "Struct_1404e2d70_prevBucket layout");
}

namespace {
// Struct_1404e2d70_walker: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e2d70_walker {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e2d70_walker) == 0x18, "Struct_1404e2d70_walker layout");
}

namespace {
// Struct_1404e2d70_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e2d70_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e2d70_bucket) == 0x18, "Struct_1404e2d70_bucket layout");
}

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570

namespace {
struct Pair16 {
    unsigned long long a, b;
};
}

extern "C" long long sub_1404e2d70(Struct_1404e2a80* self /* src: GUESS (medium) */) {
    int bucketCount = self->capacity;  // src: GUESS (medium)
    char* oldEntries = (char*)self->entries;  // src: GUESS (medium)
    unsigned long long result = (unsigned)(2 * bucketCount);
    if (!bucketCount)
        result = 0x40;
    self->capacity = result;
    Struct_1404e2d70_newEntries* newEntries = (Struct_1404e2d70_newEntries*)&self->unk18;  // src: GUESS (medium)
    self->freeCount = result;
    *(char**)&self->entries = (char*)newEntries;
    self->lastFree = result;
    if (newEntries && (unsigned)result) {
        // Clear the next pointer of every new bucket.
        unsigned long long* cursor = &newEntries->next;  // src: GUESS (medium)
        do {
            *cursor = 0;
            cursor += 3;
            result = (unsigned)(result - 1);
        } while ((unsigned)result != 0);
    }
    if (oldEntries && bucketCount) {
        unsigned oldHash, newHash;  // src: GUESS (low)
        Struct_1404e2d70_oldEntry* oldEntry = (Struct_1404e2d70_oldEntry*)oldEntries;  // src: GUESS (medium)
        do {
            --bucketCount;
            if (oldEntry->freeSlot) {
                BSCRC32_CRC_4Bytes(&oldHash, *(unsigned*)oldEntry);
                char* entries = (char*)self->entries;  // src: GUESS (medium)
                if (entries) {
                    int mask = self->capacity - 1;  // src: GUESS (medium)
                    Struct_1404e2d70_bucket* bucket = (Struct_1404e2d70_bucket*)(entries + 0x18LL * (oldHash & (unsigned)mask));  // src: GUESS (medium)
                    if (bucket->freeSlot) {
                        int freeCount = self->freeCount;  // src: GUESS (low)
                        Struct_1404e2d70_freeSlot* freeSlot = 0;  // src: GUESS (low)
                        if (freeCount) {
                            unsigned freeIdx = self->lastFree;  // src: GUESS (low)
                            Struct_1404e2d70_candidate* candidate;  // src: GUESS (low)
                            do {
                                freeIdx = (unsigned)mask & (freeIdx - 1);
                                self->lastFree = freeIdx;
                                candidate = (Struct_1404e2d70_candidate*)(entries + 0x18LL * freeIdx);
                                if (candidate->next)
                                    candidate = (Struct_1404e2d70_candidate*)freeSlot;
                                freeSlot = (Struct_1404e2d70_freeSlot*)candidate;
                            } while (!candidate);
                            self->freeCount = freeCount - 1;
                        }
                        BSCRC32_CRC_4Bytes(&newHash, bucket->key);
                        Struct_1404e2d70_prevBucket* prevBucket = (Struct_1404e2d70_prevBucket*)(entries + 0x18LL * (newHash & (unsigned)(self->capacity - 1)));  // src: GUESS (medium)
                        if ((char*)bucket == (char*)prevBucket) {
                            if (freeSlot) {
                                *(Pair16*)freeSlot = *(Pair16*)oldEntry;
                                freeSlot->freeSlot = oldEntry->freeSlot;
                                result = (unsigned long long)bucket->freeSlot;
                                freeSlot->freeSlot = result;
                                bucket->freeSlot = freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                result = (unsigned long long)bucket->freeSlot;
                                freeSlot->freeSlot = result;
                                bucket->freeSlot = 0;
                            }
                        } else {
                            // Walk the chain to find the node pointing at bucket.
                            Struct_1404e2d70_walker* walker = (Struct_1404e2d70_walker*)prevBucket->next;  // src: GUESS (medium)
                            while ((char*)walker != (char*)bucket) {
                                prevBucket = (Struct_1404e2d70_prevBucket*)walker;
                                walker = (Struct_1404e2d70_walker*)walker->next;
                            }
                            if (freeSlot) {
                                *(Pair16*)freeSlot = *(Pair16*)bucket;
                                freeSlot->freeSlot = (unsigned long long)bucket->freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prevBucket->next = (char*)freeSlot;
                            *(Pair16*)bucket = *(Pair16*)oldEntry;
                            *(unsigned long long*)&bucket->freeSlot = oldEntry->freeSlot;
                            result = self->sentinel;
                            *(unsigned long long*)&bucket->freeSlot = result;
                        }
                    } else {
                        *(Pair16*)bucket = *(Pair16*)oldEntry;
                        *(unsigned long long*)&bucket->freeSlot = oldEntry->freeSlot;
                        result = self->sentinel;
                        *(unsigned long long*)&bucket->freeSlot = result;
                        (*(int*)&self->freeCount)--;
                    }
                }
            }
            ++oldEntry;
        } while (bucketCount);
    }
    return result;
}
