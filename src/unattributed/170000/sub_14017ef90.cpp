// name: BSTHashMap::Grow  // src: GUESS (confidence: medium) (doubles bucket count, rehashes 16-byte entries)
// sub_14017ef90 -- grow/rehash an open-addressed BSTHashMap with 16-byte entries (inline storage at +0x18)
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include <stdlib.h>

namespace {
// Struct_14017ef90_oldEntries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14017ef90_oldEntries {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017ef90_oldEntries) == 0x10, "Struct_14017ef90_oldEntries layout");
}

namespace {
// Struct_14017ef90_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017ef90_bucket {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int pairWord;                 // 04  src: GUESS (low)
    unsigned int nextLow;                 // 08  src: GUESS (medium)
    unsigned int nextHigh;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017ef90_bucket) == 0x10, "Struct_14017ef90_bucket layout");
}

namespace {
// Struct_14017ef90_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017ef90_freeSlot {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int pairWord;                 // 04  src: GUESS (low)
    unsigned int nextLow;                 // 08  src: GUESS (medium)
    unsigned int nextHigh;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017ef90_freeSlot) == 0x10, "Struct_14017ef90_freeSlot layout");
}

namespace {
// Struct_14017ef90_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTHashMap (confidence: medium), field names from there)
struct Struct_14017ef90_self {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04
    int count;                          // 08  src: GUESS (low)
    unsigned int good;                 // 0C
    unsigned long long sentinel;           // 10  src: GUESS (medium)
    unsigned char inlineEntries[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long entries;           // 20
    unsigned char _pad_28[0xFF0];
    void* buckets;  // 1018  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017ef90_self) == 0x1020, "Struct_14017ef90_self layout");
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
struct E16 {
    unsigned a, b, c, d;
};
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14017ef90(Struct_14017ef90_self* self) {
    int oldCount = self->capacity;  // src: GUESS (high) (old bucket count)
    Struct_14017ef90_oldEntries* oldEntries = (Struct_14017ef90_oldEntries*)self->buckets;  // src: GUESS (medium) (old bucket array)
    int newCount = oldCount * 2;  // src: GUESS (high) (doubled size)
    if (oldCount == 0) newCount = 0x100;  // default initial size
    self->capacity = newCount;
    self->count = newCount;
    self->buckets = &self->inlineEntries;  // point table at inline storage
    self->good = newCount;
    if ((&self->inlineEntries) != nullptr && newCount != 0) {
        unsigned long long* cursor = &self->entries;  // src: GUESS (medium) (zeroing cursor)
        do {
            *cursor = 0;
            cursor += 2;
            newCount--;
        } while (newCount != 0);
    }
    if (oldEntries != 0) {
        while (oldCount != 0) {
            oldCount--;
            if (oldEntries->next != 0) {
                unsigned hash;  // src: GUESS (medium) (hash of old key)
                BSCRC32_CRC_4Bytes(&hash, *(unsigned*)oldEntries);
                char* table = (char*)self->buckets;  // src: GUESS (medium) (new bucket array)
                if (table != 0) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (high) (bucket index mask)
                    Struct_14017ef90_bucket* bucket = (Struct_14017ef90_bucket*)((unsigned long long)(mask & hash) * 0x10 + table);  // src: GUESS (medium) (home bucket)
                    if (((unsigned long long*)bucket)[1] == 0) {
                        unsigned pairWord = ((unsigned*)oldEntries)[1], w2 = *(unsigned int*)&oldEntries->next, w3 = ((unsigned*)oldEntries)[3];  // src: GUESS (low) (entry payload words 1-3)
                        bucket->key = *(unsigned*)oldEntries;
                        bucket->pairWord = pairWord;
                        bucket->nextLow = w2;
                        bucket->nextHigh = w3;
                        ((unsigned long long*)bucket)[1] = self->sentinel;
                        self->count -= 1;
                    } else {
                        Struct_14017ef90_freeSlot* freeSlot = 0;  // src: GUESS (medium) (free slot found by backward scan)
                        if (self->count != 0) {
                            unsigned scanIdx = self->good;  // src: GUESS (medium) (scan cursor)
                            unsigned long long* prev = 0;  // src: GUESS (low) (previous candidate)
                            do {
                                scanIdx = (scanIdx - 1) & mask;
                                freeSlot = (Struct_14017ef90_freeSlot*)((unsigned long long)scanIdx * 0x10 + table);
                                self->good = scanIdx;
                                if (((unsigned long long*)freeSlot)[1] != 0) freeSlot = (Struct_14017ef90_freeSlot*)prev;
                                prev = (unsigned long long*)freeSlot;
                            } while (freeSlot == 0);
                            self->count -= 1;
                        }
                        unsigned homeHash;  // src: GUESS (medium) (hash of occupant key)
                        BSCRC32_CRC_4Bytes(&homeHash, bucket->key);
                        unsigned long long* home = (unsigned long long*)((unsigned long long)((self->capacity - 1U) & homeHash) * 0x10 + table);  // src: GUESS (medium) (occupant's home bucket)
                        if ((unsigned long long*)bucket == home) {
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                *(unsigned long long*)8 = ((unsigned long long*)bucket)[1];
                                ((unsigned long long*)bucket)[1] = 0;
                            } else {
                                unsigned pairWord = ((unsigned*)oldEntries)[1], w2 = *(unsigned int*)&oldEntries->next, w3 = ((unsigned*)oldEntries)[3];  // src: GUESS (low) (entry payload words 1-3)
                                freeSlot->key = *(unsigned*)oldEntries;
                                freeSlot->pairWord = pairWord;
                                freeSlot->nextLow = w2;
                                freeSlot->nextHigh = w3;
                                ((unsigned long long*)freeSlot)[1] = ((unsigned long long*)bucket)[1];
                                ((unsigned long long*)bucket)[1] = (unsigned long long)freeSlot;
                            }
                        } else {
                            for (unsigned long long* chain = (unsigned long long*)home[1]; chain != (unsigned long long*)bucket; chain = (unsigned long long*)chain[1]) home = chain;  // src: GUESS (low) (chain cursor); walk to predecessor of bucket
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                unsigned long long tmp = ((unsigned long long*)bucket)[1];  // src: GUESS (low) (saved chain link)
                                *(unsigned long long*)freeSlot = *(unsigned long long*)bucket;
                                ((unsigned long long*)freeSlot)[1] = tmp;
                            }
                            home[1] = (unsigned long long)freeSlot;
                            unsigned pairWord = ((unsigned*)oldEntries)[1], w2 = *(unsigned int*)&oldEntries->next, w3 = ((unsigned*)oldEntries)[3];  // src: GUESS (low) (entry payload words 1-3)
                            bucket->key = *(unsigned*)oldEntries;
                            bucket->pairWord = pairWord;
                            bucket->nextLow = w2;
                            bucket->nextHigh = w3;
                            ((unsigned long long*)bucket)[1] = self->sentinel;
                        }
                    }
                }
            }
            ++oldEntries;
        }
    }
}
