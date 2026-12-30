// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key via CRC32, probes buckets, updates existing key or takes a free node, grows via sub_14081)
// Hash map insert-or-update (key -> value), grows via sub_140811300 when no free node; returns true.
#include "types/_nested.h"
#include <intrin.h>

namespace {
struct Struct_140810b80_cursor;
struct Struct_140810b80_freeNode;
}

namespace {
// Struct_140810b80_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140810b80_bucket {
    void* key;                        // 00  src: GUESS (medium)
    void* mappedItem;                        // 08  src: GUESS (low)
    Struct_140810b80_freeNode* next;   // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140810b80_bucket) == 0x18, "Struct_140810b80_bucket layout");
}

namespace {
// Struct_140810b80_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140810b80_cursor {
    void* key;                        // 00  src: GUESS (medium)
    void* mappedItem;                        // 08  src: GUESS (low)
    Struct_140810b80_cursor* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140810b80_cursor) == 0x18, "Struct_140810b80_cursor layout");
}

namespace {
// Struct_140810b80_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140810b80_freeNode {
    unsigned char _pad_0[0x8];
    void* mappedItem;                        // 08  src: GUESS (low)
    Struct_140810b80_freeNode* next;   // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140810b80_freeNode) == 0x18, "Struct_140810b80_freeNode layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void* BSScatterTable_Resize_11300(void* self);  // 140811300

extern "C" int sub_140810b80(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, void* const* keyPtr /* src: GUESS (medium) */, void* const* valuePtr /* src: GUESS (medium) */) {
    unsigned hashOut;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    char* nodes;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    Struct_140810b80_bucket* bucket;  // src: GUESS (medium)
    Struct_140810b80_cursor* cursor;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Struct_140810b80_freeNode* freeNode;  // src: GUESS (medium)
    unsigned freeIndex;  // src: GUESS (medium)
    void** candidate;  // src: GUESS (low)
    void** homeBucket;  // src: GUESS (medium)
    Struct_140810b80_freeNode* oldNext;  // src: GUESS (low)
    void** walk;  // src: GUESS (low)
    Struct_140810b80_freeNode* savedTail;  // src: GUESS (low)
    Struct_140810b80_freeNode* tail;  // src: GUESS (low)
    unsigned hashBuf[14];  // src: GUESS (low)

    BSCRC32_CRC_8Bytes(&hashOut, (unsigned long long)*keyPtr);
    hash = hashOut;
    while (1) {
        nodes = (char*)self->entries;
        if (nodes)
            break;
    LABEL_13:
        BSScatterTable_Resize_11300(self);
    }
    mask = self->capacity - 1;
    bucket = (Struct_140810b80_bucket*)(nodes + 0x18ULL * (hash & (unsigned)mask));
    if (bucket->next) {
        cursor = (Struct_140810b80_cursor*)(nodes + 0x18ULL * (hash & (unsigned)(self->capacity - 1)));
        do {
            if (cursor->key == *keyPtr) {
                cursor->mappedItem = *valuePtr;
                return 1;
            }
            cursor = cursor->next;
        } while ((void**)cursor != (void**)self->sentinel);
        freeCount = self->free;
        freeNode = 0;
        if (!freeCount)
            goto LABEL_13;
        freeIndex = self->good;
        do {
            freeIndex = mask & (freeIndex - 1);
            self->good = freeIndex;
            candidate = (void**)(nodes + 0x18ULL * freeIndex);
            if (candidate[2])
                candidate = (void**)freeNode;
            freeNode = (Struct_140810b80_freeNode*)candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(hashBuf, (unsigned long long)bucket->key);
        homeBucket = (void**)(nodes + 0x18ULL * (hashBuf[0] & (unsigned)(self->capacity - 1)));
        if ((void**)bucket == homeBucket) {
            oldNext = bucket->next;
            BSFixedString_ctor_b1040(freeNode, (void*)keyPtr);
            freeNode->mappedItem = *valuePtr;
            freeNode->next = oldNext;
            bucket->next = freeNode;
        } else {
            for (walk = (void**)homeBucket[2]; walk != (void**)bucket; walk = (void**)walk[2])
                homeBucket = walk;
            *(__m128i*)freeNode = *(__m128i*)bucket;
            freeNode->next = bucket->next;
            homeBucket[2] = freeNode;
            savedTail = (Struct_140810b80_freeNode*)*(void***)&self->sentinel;
            BSFixedString_ctor_b1040(bucket, (void*)keyPtr);
            bucket->mappedItem = *valuePtr;
            bucket->next = savedTail;
        }
    } else {
        tail = (Struct_140810b80_freeNode*)*(void***)&self->sentinel;
        BSFixedString_ctor_b1040(bucket, (void*)keyPtr);
        bucket->mappedItem = *valuePtr;
        bucket->next = tail;
        --*(int*)&self->free;
    }
    return 1;
}
