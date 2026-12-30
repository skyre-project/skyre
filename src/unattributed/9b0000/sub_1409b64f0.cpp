// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (hash-bucket chain with free-list slot allocation and relinking; values are refcounted via Interlocke)
// Hash-map insert/update: find key in bucket chain, replace refcounted value, or insert (relinking on full table).
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1409b64f0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b64f0_candidate {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b64f0_candidate) == 0x18, "Struct_1409b64f0_candidate layout");
}

namespace {
// Struct_1409b64f0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b64f0_cur {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b64f0_cur) == 0x18, "Struct_1409b64f0_cur layout");
}

namespace {
// Struct_1409b64f0_prevBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b64f0_prevBucket {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b64f0_prevBucket) == 0x18, "Struct_1409b64f0_prevBucket layout");
}

namespace {
// Struct_1409b64f0_oldVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b64f0_oldVal {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b64f0_oldVal) == 0x18, "Struct_1409b64f0_oldVal layout");
}

namespace {
struct Struct_1409b64f0_bucket;
struct Struct_1409b64f0_node;
}

namespace {
// Struct_1409b64f0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b64f0_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    Struct_1409b64f0_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b64f0_bucket) == 0x18, "Struct_1409b64f0_bucket layout");
}

namespace {
// Struct_1409b64f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b64f0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    Struct_1409b64f0_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b64f0_node) == 0x18, "Struct_1409b64f0_node layout");
}

// sub_140eb1100 = BSFixedString::Release
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" float BSFixedString_Release(void* p);  // 140eb1100
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSTScatterTable_Resize_b8050(char* self);  // 1409b8050

// Bucket entries are 0x18 bytes: key (+0), value (+8), next (+0x10).
extern "C" char sub_1409b64f0(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, volatile long** valuePtr /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (medium)
    unsigned relocHash[14];  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    Struct_1409b64f0_bucket* bucket;  // src: GUESS (medium)
    Struct_1409b64f0_node* node;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Struct_1409b64f0_bucket* freeSlot = 0;  // src: GUESS (medium)
    unsigned freeIdx;  // src: GUESS (medium)
    Struct_1409b64f0_candidate* candidate;  // src: GUESS (medium)
    Struct_1409b64f0_prevBucket* prevBucket;  // src: GUESS (medium)
    char* nextNode;  // src: GUESS (medium)
    Struct_1409b64f0_cur* cur;  // src: GUESS (medium)
    char* head;  // src: GUESS (medium)
    volatile long* newVal;  // src: GUESS (medium)
    volatile Struct_1409b64f0_oldVal* oldVal;  // src: GUESS (medium)

    BSCRC32_CRC_4Bytes(&keyHash, *key);
    hash = keyHash;
    for (;;) {
        buckets = (char*)map->entries;
        if (buckets)
            break;
    LABEL_13:
        BSTScatterTable_Resize_b8050((char*)map);
    }
    mask = map->capacity - 1;
    bucket = (Struct_1409b64f0_bucket*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)mask)];
    if (bucket->next) {
        node = (Struct_1409b64f0_node*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)(map->capacity - 1))];
        do {
            if (node->key == *key) {
                // Same key: swap in the new refcounted value and release the old one.
                newVal = *valuePtr;
                oldVal = (Struct_1409b64f0_oldVal*)node->unk08;
                if (*valuePtr != &oldVal->refCount) {
                    if (newVal)
                        _InterlockedIncrement(newVal);
                    *(volatile long**)&node->unk08 = newVal;
                    if (oldVal && _InterlockedExchangeAdd(&oldVal->refCount, -1) == 1) {
                        BSFixedString_Release((char*)&oldVal->unk10);
                        BSFixedString_Release((char*)&oldVal->unk08);
                        operator_delete_sized((void*)oldVal, 0x18);
                    }
                }
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)map->sentinel);
        freeCount = map->free;
        freeSlot = 0;
        if (!freeCount)
            goto LABEL_13;
        freeIdx = map->good;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            map->good = freeIdx;
            candidate = (Struct_1409b64f0_candidate*)&((Struct_Holder_cap_el*)buckets)[freeIdx];
            if (candidate->next)
                candidate = (Struct_1409b64f0_candidate*)freeSlot;
            freeSlot = (Struct_1409b64f0_bucket*)candidate;
        } while (!candidate);
        map->free = freeCount - 1;
        BSCRC32_CRC_4Bytes(relocHash, bucket->key);
        prevBucket = (Struct_1409b64f0_prevBucket*)&((Struct_Holder_cap_el*)buckets)[(relocHash[0] & (unsigned)(map->capacity - 1))];
        if ((char*)bucket == (char*)prevBucket) {
            // Occupant belongs in this bucket: chain the new entry in front of it.
            nextNode = (char*)bucket->next;
            freeSlot->key = *key;
            *(volatile long**)&freeSlot->unk08 = *valuePtr;
            if (*valuePtr)
                _InterlockedIncrement(*valuePtr);
            *(char**)&freeSlot->next = nextNode;
            bucket->next = freeSlot;
        } else {
            // Occupant is foreign: move it to the free slot and put the new entry in its place.
            for (cur = (Struct_1409b64f0_cur*)prevBucket->freeSlot; (char*)cur != (char*)bucket; cur = (Struct_1409b64f0_cur*)cur->next)
                prevBucket = (Struct_1409b64f0_prevBucket*)cur;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((__m128i*)bucket));
            freeSlot->next = bucket->next;
            prevBucket->freeSlot = (char*)freeSlot;
            head = (char*)map->sentinel;
            bucket->key = *key;
            *(volatile long**)&bucket->unk08 = *valuePtr;
            if (*valuePtr)
                _InterlockedIncrement(*valuePtr);
            *(char**)&bucket->next = head;
        }
    } else {
        // Empty bucket: insert directly at the head.
        head = (char*)map->sentinel;
        bucket->key = *key;
        *(volatile long**)&bucket->unk08 = *valuePtr;
        if (*valuePtr)
            _InterlockedIncrement(*valuePtr);
        *(char**)&bucket->next = head;
        --*(int*)&map->free;
    }
    return 1;
}
