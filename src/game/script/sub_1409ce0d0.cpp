// name: BSTHashMap_InsertOrUpdate  // src: GUESS (confidence: medium) (hashes a 32-bit key into buckets, updates or inserts a node, refcounts the value via InterlockedIncr)
// sub_1409ce0d0: cloned from sub_1409caa60 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash-table insert/update keyed by a 32-bit id with a refcounted value (sub_1409ce0d0).
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1409ce0d0_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ce0d0_cand {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ce0d0_cand) == 0x18, "Struct_1409ce0d0_cand layout");
}

namespace {
// Struct_1409ce0d0_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ce0d0_it {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ce0d0_it) == 0x18, "Struct_1409ce0d0_it layout");
}

namespace {
// Struct_1409ce0d0_prevBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ce0d0_prevBucket {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409ce0d0_prevBucket) == 0x18, "Struct_1409ce0d0_prevBucket layout");
}

namespace {
struct Struct_1409ce0d0_head;
}

namespace {
// Struct_1409ce0d0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ce0d0_head {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* mappedRef;                        // 08  src: GUESS (medium)
    Struct_1409ce0d0_head* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ce0d0_head) == 0x18, "Struct_1409ce0d0_head layout");
}

namespace {
// Struct_1409ce0d0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ce0d0_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* mappedRef;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ce0d0_bucket) == 0x18, "Struct_1409ce0d0_bucket layout");
}

namespace {
// Struct_1409ce0d0_oldVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ce0d0_oldVal {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ce0d0_oldVal) == 0x10, "Struct_1409ce0d0_oldVal layout");
}

namespace {
struct Struct_1409ce0d0_freeSlot;
struct Struct_1409ce0d0_node;
}

namespace {
// Struct_1409ce0d0_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ce0d0_freeSlot {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* mappedRef;                        // 08  src: GUESS (medium)
    Struct_1409ce0d0_freeSlot* nextNode;   // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409ce0d0_freeSlot) == 0x18, "Struct_1409ce0d0_freeSlot layout");
}

namespace {
// Struct_1409ce0d0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ce0d0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* mappedRef;                        // 08  src: GUESS (medium)
    Struct_1409ce0d0_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ce0d0_node) == 0x18, "Struct_1409ce0d0_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_ce450(void* self);  // 1409ce450
extern "C" void ReleaseAllEntries(void* p);  // 1409cad00
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" char sub_1409ce0d0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, unsigned* keyPtr /* src: GUESS (medium) */, volatile long** valueRef /* src: GUESS (medium) */) {
    unsigned hashOut;  // src: GUESS (low)
    BSCRC32_CRC_4Bytes(&hashOut, *keyPtr);
    unsigned hash = hashOut;  // src: GUESS (low)
    char* buckets;  // src: GUESS (medium)
top:
    buckets = (char*)table->entries;
    if (!buckets) {
        BSTScatterTable_Resize_ce450(table);
        goto top;
    }
    int mask = table->capacity - 1;  // src: GUESS (medium)
    Struct_1409ce0d0_bucket* bucket = (Struct_1409ce0d0_bucket*)(buckets + 0x18ULL * (hash & (unsigned)mask));  // src: GUESS (medium)
    if (bucket->next) {
        Struct_1409ce0d0_node* node = (Struct_1409ce0d0_node*)(buckets + 0x18ULL * (hash & (unsigned)(table->capacity - 1)));  // src: GUESS (medium)
        do {
            if (node->key == *keyPtr) {
                volatile long* newVal = *valueRef;  // src: GUESS (low)
                volatile Struct_1409ce0d0_oldVal* oldVal = (Struct_1409ce0d0_oldVal*)node->mappedRef;  // src: GUESS (low)
                if (*valueRef != &oldVal->refCount) {
                    if (newVal)
                        _InterlockedIncrement(newVal);
                    *(volatile long**)&node->mappedRef = newVal;
                    if (oldVal && !_InterlockedDecrement(&oldVal->refCount)) {
                        ReleaseAllEntries((char*)&oldVal->entries);
                        operator_delete_sized((void*)&oldVal->refCount, 0x20);
                    }
                }
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)table->sentinel);

        int freeCount = table->free;  // src: GUESS (medium)
        Struct_1409ce0d0_freeSlot* freeSlot = 0;  // src: GUESS (medium)
        if (!freeCount) {
            BSTScatterTable_Resize_ce450(table);
            goto top;
        }
        unsigned freeIdx = table->good;  // src: GUESS (medium)
        Struct_1409ce0d0_cand* cand;  // src: GUESS (medium)
        do {
            freeIdx = mask & (freeIdx - 1);
            table->good = freeIdx;
            cand = (Struct_1409ce0d0_cand*)(buckets + 0x18ULL * freeIdx);
            if (cand->next)
                cand = (Struct_1409ce0d0_cand*)freeSlot;
            freeSlot = (Struct_1409ce0d0_freeSlot*)cand;
        } while (!cand);
        table->free = freeCount - 1;
        unsigned hashBuf[14];  // src: GUESS (low)
        BSCRC32_CRC_4Bytes(hashBuf, bucket->key);
        Struct_1409ce0d0_prevBucket* prevBucket = (Struct_1409ce0d0_prevBucket*)(buckets + 0x18ULL * (hashBuf[0] & (unsigned)(table->capacity - 1)));  // src: GUESS (low)
        if ((char*)bucket == (char*)prevBucket) {
            Struct_1409ce0d0_freeSlot* nextNode = (Struct_1409ce0d0_freeSlot*)bucket->next;  // src: GUESS (low)
            freeSlot->key = *keyPtr;
            *(volatile long**)&freeSlot->mappedRef = *valueRef;
            if (*valueRef)
                _InterlockedIncrement(*valueRef);
            freeSlot->nextNode = nextNode;
            bucket->next = freeSlot;
        } else {
            Struct_1409ce0d0_it* it;  // src: GUESS (low)
            for (it = (Struct_1409ce0d0_it*)prevBucket->freeSlot; (char*)it != (char*)bucket; it = (Struct_1409ce0d0_it*)it->next)
                prevBucket = (Struct_1409ce0d0_prevBucket*)it;
            *(__m128i*)freeSlot = *(__m128i*)bucket;
            *(void**)&freeSlot->nextNode = bucket->next;
            prevBucket->freeSlot = (char*)freeSlot;
            Struct_1409ce0d0_head* head = (Struct_1409ce0d0_head*)*(char**)&table->sentinel;  // src: GUESS (low)
            bucket->key = *keyPtr;
            *(volatile long**)&bucket->mappedRef = *valueRef;
            if (*valueRef)
                _InterlockedIncrement(*valueRef);
            bucket->next = head;
        }
    } else {
        Struct_1409ce0d0_head* head2 = (Struct_1409ce0d0_head*)*(char**)&table->sentinel;  // src: GUESS (low)
        bucket->key = *keyPtr;
        *(volatile long**)&bucket->mappedRef = *valueRef;
        if (*valueRef)
            _InterlockedIncrement(*valueRef);
        bucket->next = head2;
        --*(int*)&table->free;
    }
    return 1;
}
