// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (allocates a doubled bucket array, rehashes old entries via CRC32 hash, frees old table, called from )
// sub_1401f4280 -- grow/rehash BSTHashMap with 0x18-byte entries (64-bit key hash variant)
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <stdlib.h>
#include "skd_ints.h"

namespace {
// Struct_1401f4280_entries_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f4280_entries_el {
    unsigned char key[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1401f4280_entries_el) == 0x18, "Struct_1401f4280_entries_el layout");
}

namespace {
// Struct_1401f4280_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f4280_entries {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f4280_entries) == 0x18, "Struct_1401f4280_entries layout");
}

namespace {
// Struct_1401f4280_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f4280_freeSlot {
    unsigned int keyLow;                 // 00  src: GUESS (medium)
    unsigned int keyHigh;                 // 04  src: GUESS (medium)
    unsigned int valueLow;                 // 08  src: GUESS (medium)
    unsigned int valueHigh;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f4280_freeSlot) == 0x10, "Struct_1401f4280_freeSlot layout");
}

namespace {
// Struct_1401f4280_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f4280_slot {
    unsigned int keyLow;                 // 00  src: GUESS (medium)
    unsigned int keyHigh;                 // 04  src: GUESS (medium)
    unsigned int valueLow;                 // 08  src: GUESS (medium)
    unsigned int valueHigh;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f4280_slot) == 0x10, "Struct_1401f4280_slot layout");
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1401f4280(clib::BSTScatterTableBody* self) {
    int oldBucketCount = self->capacity;  // src: GUESS (medium)
    unsigned long long* oldEntries = (unsigned long long*)self->entries;  // src: GUESS (medium)
    unsigned long long n = (unsigned)(oldBucketCount * 2);  // src: GUESS (low)
    if (oldBucketCount == 0) n = 8;
    Struct_1401f4280_entries* entries = (Struct_1401f4280_entries*)MMAlloc(n * 0x18);  // src: GUESS (medium)
    self->entries = entries;
    int newBucketCount = n;  // src: GUESS (medium)
    self->capacity = newBucketCount;
    self->free = newBucketCount;
    self->good = newBucketCount;
    if (entries != 0 && newBucketCount != 0) {
        unsigned long long* cursor = &entries->next;  // src: GUESS (low)
        do {
            *cursor = 0;
            cursor += 3;
            unsigned m = (int)n - 1;
            n = m;
        } while (n != 0);  // src: GUESS (low)
    }
    unsigned long long* srcEntry = oldEntries;  // src: GUESS (medium)
    if (oldEntries != 0) {
        while (oldBucketCount != 0) {
            oldBucketCount--;
            if (srcEntry[2] != 0) {
                unsigned hash;  // src: GUESS (low)
                BSCRC32_CRC_8Bytes(&hash, *srcEntry);
                entries = (Struct_1401f4280_entries*)*(char**)&self->entries;
                if (entries != 0) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (low)
                    unsigned long long bucketIdx = mask & hash;  // src: GUESS (low)
                    Struct_1401f4280_slot* slot = (Struct_1401f4280_slot*)((Struct_1401f4280_entries_el*)entries)[bucketIdx].key;  // src: GUESS (low)
                    if (*(unsigned long long*)((char*)&entries->next + bucketIdx * 0x18) == 0) {
                        unsigned a = ((unsigned*)srcEntry)[1], b = ((unsigned*)srcEntry)[2], c = ((unsigned*)srcEntry)[3];  // src: GUESS (low)
                        slot->keyLow = *(unsigned*)srcEntry;
                        slot->keyHigh = a;
                        slot->valueLow = b;
                        slot->valueHigh = c;
                        ((unsigned long long*)slot)[2] = (unsigned long long)self->sentinel;
                        *(int*)&self->free -= 1;
                    } else {
                        Struct_1401f4280_freeSlot* freeSlot = 0;  // src: GUESS (low)
                        if (self->free != 0) {
                            unsigned idx = self->good;  // src: GUESS (low)
                            unsigned long long* prev = 0;  // src: GUESS (low)
                            do {
                                idx = (idx - 1) & mask;
                                self->good = idx;
                                freeSlot = (Struct_1401f4280_freeSlot*)((Struct_1401f4280_entries_el*)entries)[(unsigned long long)idx].key;
                                if (*(unsigned long long*)((char*)&entries->next + (unsigned long long)idx * 0x18) != 0) freeSlot = (Struct_1401f4280_freeSlot*)prev;
                                prev = (unsigned long long*)freeSlot;
                            } while (freeSlot == 0);
                            *(int*)&self->free -= 1;
                        }
                        unsigned homeHash;  // src: GUESS (low)
                        BSCRC32_CRC_8Bytes(&homeHash, *(unsigned long long*)slot);
                        unsigned long long* home = (unsigned long long*)((Struct_1401f4280_entries_el*)entries)[(unsigned long long)((self->capacity - 1U) & homeHash)].key;  // src: GUESS (low)
                        if ((unsigned long long*)slot == home) {
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                *(unsigned long long*)0x10 = ((unsigned long long*)slot)[2];
                                ((unsigned long long*)slot)[2] = 0;
                            } else {
                                unsigned a = ((unsigned*)srcEntry)[1], b = ((unsigned*)srcEntry)[2], c = ((unsigned*)srcEntry)[3];  // src: GUESS (low)
                                freeSlot->keyLow = *(unsigned*)srcEntry;
                                freeSlot->keyHigh = a;
                                freeSlot->valueLow = b;
                                freeSlot->valueHigh = c;
                                ((unsigned long long*)freeSlot)[2] = ((unsigned long long*)slot)[2];
                                ((unsigned long long*)slot)[2] = (unsigned long long)freeSlot;
                            }
                        } else {
                            for (unsigned long long* q = (unsigned long long*)home[2]; q != (unsigned long long*)slot; q = (unsigned long long*)q[2]) home = q;  // src: GUESS (low)
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                u64 t = ((unsigned long long*)slot)[1];  // src: GUESS (low)
                                *(unsigned long long*)freeSlot = *(unsigned long long*)slot;
                                ((unsigned long long*)freeSlot)[1] = t;
                                ((unsigned long long*)freeSlot)[2] = ((unsigned long long*)slot)[2];
                            }
                            home[2] = (unsigned long long)freeSlot;
                            unsigned a = ((unsigned*)srcEntry)[1], b = ((unsigned*)srcEntry)[2], c = ((unsigned*)srcEntry)[3];  // src: GUESS (low)
                            slot->keyLow = *(unsigned*)srcEntry;
                            slot->keyHigh = a;
                            slot->valueLow = b;
                            slot->valueHigh = c;
                            ((unsigned long long*)slot)[2] = (unsigned long long)self->sentinel;
                        }
                    }
                }
            }
            srcEntry += 3;
        }
        MMFree(oldEntries);
    }
}
