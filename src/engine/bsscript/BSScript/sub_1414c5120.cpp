// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (int-keyed bucket hash with free-list, Rehash fallback, refcounted value insert/replace)
// Hash-map insert/update of (key -> refcounted value); returns 1 (always succeeds).
#include "types/_nested.h"
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}
struct BSScript__Stack;

namespace {
// Struct_1414c5120_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c5120_candidate {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c5120_candidate) == 0x18, "Struct_1414c5120_candidate layout");
}

namespace {
// Struct_1414c5120_chainHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c5120_chainHead {
    unsigned char _pad_0[0x10];
    char* freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c5120_chainHead) == 0x18, "Struct_1414c5120_chainHead layout");
}

namespace {
// Struct_1414c5120_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c5120_it {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c5120_it) == 0x18, "Struct_1414c5120_it layout");
}

namespace {
struct Struct_1414c5120_bucket;
}

namespace {
// Struct_1414c5120_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c5120_bucket {
    int stackId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* ref;                        // 08  src: GUESS (medium)
    Struct_1414c5120_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c5120_bucket) == 0x18, "Struct_1414c5120_bucket layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSScript_Stack_Dtor(BSScript__Stack* self);  // 14149e350
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void Table_Rehash_cb380(void* self);  // 1414cb380

extern "C" char sub_1414c5120(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, int* keyPtr /* src: GUESS (medium) */, volatile long** valuePtr /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium) hash of *keyPtr
    unsigned hashOld;  // src: GUESS (medium) hash of the existing node's key
    unsigned hashIdx;  // src: GUESS (low) hash index scan
    unsigned freeIdx;  // src: GUESS (low) free-slot cursor
    int freeCount;  // src: GUESS (medium) free-slot counter
    int bucketMask;  // src: GUESS (medium) bucket count - 1
    char* buckets;  // src: GUESS (medium) bucket array base
    Struct_1414c5120_bucket* bucket;  // src: GUESS (medium) bucket for the key
    Struct_1414c5120_bucket* node;  // src: GUESS (medium) chain walker
    Struct_1414c5120_bucket* freeNode;  // src: GUESS (low) free node found by scan
    Struct_1414c5120_candidate* candidate;  // src: GUESS (low) free-slot candidate
    Struct_1414c5120_chainHead* chainHead;  // src: GUESS (low) head of relocated chain
    Struct_1414c5120_it* it;  // src: GUESS (low) chain iterator
    char* nextNode;  // src: GUESS (low) saved next pointer
    char* oldHead;  // src: GUESS (low) saved chain head
    char* newNext;  // src: GUESS (low) saved next for new bucket entry
    volatile long* newRef;  // src: GUESS (medium) incoming refcounted value
    volatile long* oldRef;  // src: GUESS (medium) previous stored value

    BSCRC32_CRC_4Bytes(&hash, (unsigned long long)(unsigned)*keyPtr);
    hashOld = hash;
retry:
    // Table has no bucket array yet: rehash and try again.
    buckets = (char*)self->entries;
    if (!buckets) {
        Table_Rehash_cb380(self);
        goto retry;
    }
    bucketMask = self->capacity - 1;
    bucket = (Struct_1414c5120_bucket*)&((Struct_Holder_cap_el*)buckets)[(size_t)((unsigned)bucketMask & hashOld)];
    if (bucket->next) {
        // Bucket is occupied: look for the key in its chain first.
        node = bucket;
        do {
            if (node->stackId == *keyPtr) {
                // Key exists: swap in the new value and release the old one.
                newRef = *valuePtr;
                oldRef = (volatile long*)node->ref;
                if (newRef != oldRef) {
                    if (newRef) _InterlockedIncrement(newRef);
                    *(volatile long**)&node->ref = newRef;
                    if (oldRef && _InterlockedExchangeAdd(oldRef, -1) == 1) {
                        BSScript_Stack_Dtor((BSScript__Stack*)oldRef);
                        operator_delete_sized((char*)oldRef, 0xa0);
                    }
                }
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)self->sentinel);
        // Key not found: take a free slot from the free-list scan.
        freeCount = self->free;
        freeNode = 0;
        if (!freeCount) {
            Table_Rehash_cb380(self);
            goto retry;
        }
        freeIdx = self->good;
        do {
            freeIdx = (unsigned)bucketMask & (freeIdx - 1);
            self->good = freeIdx;
            candidate = (Struct_1414c5120_candidate*)&((Struct_Holder_cap_el*)buckets)[(size_t)freeIdx];
            if (candidate->next) candidate = (Struct_1414c5120_candidate*)freeNode;
            freeNode = (Struct_1414c5120_bucket*)candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        BSCRC32_CRC_4Bytes(&hashIdx, (unsigned long long)(unsigned)bucket->stackId);
        chainHead = (Struct_1414c5120_chainHead*)&((Struct_Holder_cap_el*)buckets)[(size_t)(hashIdx & (unsigned)(self->capacity - 1))];
        if ((char*)bucket == (char*)chainHead) {
            // Occupant belongs in its home bucket: new node goes into the free slot, linked after the head.
            oldHead = (char*)bucket->next;
            freeNode->stackId = *keyPtr;
            *(volatile long**)&freeNode->ref = *valuePtr;
            if (*valuePtr) _InterlockedIncrement(*valuePtr);
            *(char**)&freeNode->next = oldHead;
            bucket->next = freeNode;
        } else {
            // Occupant is out of its home bucket: move it to the free slot and put the new key in its place.
            for (it = (Struct_1414c5120_it*)chainHead->freeNode; (char*)it != (char*)bucket; it = (Struct_1414c5120_it*)it->next)
                chainHead = (Struct_1414c5120_chainHead*)it;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((const __m128i*)bucket));
            freeNode->next = bucket->next;
            chainHead->freeNode = (char*)freeNode;
            nextNode = (char*)self->sentinel;
            bucket->stackId = *keyPtr;
            *(volatile long**)&bucket->ref = *valuePtr;
            if (*valuePtr) _InterlockedIncrement(*valuePtr);
            *(char**)&bucket->next = nextNode;
        }
    } else {
        // Bucket is empty: store the new entry directly.
        newNext = (char*)self->sentinel;
        bucket->stackId = *keyPtr;
        *(volatile long**)&bucket->ref = *valuePtr;
        if (*valuePtr) _InterlockedIncrement(*valuePtr);
        *(char**)&bucket->next = newNext;
        --*(int*)&self->free;
    }
    return 1;
}
