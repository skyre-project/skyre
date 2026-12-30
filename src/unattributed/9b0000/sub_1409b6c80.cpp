// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (chained bucket hash map; updates existing key's refcounted value or inserts a free node, returns tru)
// sub_1409b6c80: cloned from sub_1409b6a90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409b6c80: refcounted hash-map insert/update (key -> value), returns true.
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
// Struct_1409b6c80_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6c80_freeNode {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6c80_freeNode) == 0x18, "Struct_1409b6c80_freeNode layout");
}

namespace {
// Struct_1409b6c80_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6c80_iter {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6c80_iter) == 0x18, "Struct_1409b6c80_iter layout");
}

namespace {
// Struct_1409b6c80_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6c80_prev {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6c80_prev) == 0x18, "Struct_1409b6c80_prev layout");
}

namespace {
// Struct_1409b6c80_oldVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6c80_oldVal {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6c80_oldVal) == 0x18, "Struct_1409b6c80_oldVal layout");
}

namespace {
struct Struct_1409b6c80_candidate;
struct Struct_1409b6c80_node;
}

namespace {
// Struct_1409b6c80_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6c80_candidate {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    Struct_1409b6c80_candidate* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6c80_candidate) == 0x18, "Struct_1409b6c80_candidate layout");
}

namespace {
// Struct_1409b6c80_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6c80_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    Struct_1409b6c80_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6c80_node) == 0x18, "Struct_1409b6c80_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSScatterTable_Grow_b8a50(void* p);  // 1409b8a50
extern "C" void ClearSharedEntryArray(void* p);  // 1409b7100

extern "C" char sub_1409b6c80(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, volatile long** value /* src: GUESS (medium) */) {
    unsigned hashBuf[14];  // src: GUESS (low) hash output buffer for rehash
    unsigned hash;  // src: GUESS (medium) hash of key
    unsigned bucketHash;  // src: GUESS (medium) hash copy used for bucket index
    unsigned freeIdx;  // src: GUESS (low) free-slot search index
    int mask;  // src: GUESS (medium) bucket count minus one
    int freeCount;  // src: GUESS (low) remaining free slots
    char* buckets;  // src: GUESS (medium) bucket array base
    Struct_1409b6c80_candidate* head;  // src: GUESS (medium) bucket head node
    Struct_1409b6c80_node* node;  // src: GUESS (medium) chain walk cursor
    Struct_1409b6c80_freeNode* freeNode;  // src: GUESS (medium) newly allocated node
    Struct_1409b6c80_candidate* candidate;  // src: GUESS (low) free-slot candidate
    Struct_1409b6c80_prev* prev;  // src: GUESS (low) predecessor in chain
    char* next;  // src: GUESS (low) successor in chain
    char* sentinel;  // src: GUESS (low) map end sentinel
    Struct_1409b6c80_iter* iter;  // src: GUESS (low) chain iterator
    volatile long* newVal;  // src: GUESS (medium) incoming refcounted value
    volatile Struct_1409b6c80_oldVal* oldVal;  // src: GUESS (medium) previous refcounted value

    // Node layout (0x18 bytes): key at +0, refcounted value at +8, chain next at +0x10.
    BSCRC32_CRC_4Bytes(&hash, *key);
    bucketHash = hash;
    for (;;) {
        buckets = (char*)map->entries;
        if (buckets)
            break;
    L13:
        BSScatterTable_Grow_b8a50(map);
    }
    mask = map->capacity - 1;
    head = (Struct_1409b6c80_candidate*)&((Struct_Holder_cap_el*)buckets)[(bucketHash & (unsigned)mask)];
    if (head->next) {
        node = (Struct_1409b6c80_node*)&((Struct_Holder_cap_el*)buckets)[(bucketHash & (unsigned)(map->capacity - 1))];
        do {
            if (node->key == *key) {
                newVal = *value;
                oldVal = (Struct_1409b6c80_oldVal*)node->unk08;
                if (*value != &oldVal->refCount) {
                    if (newVal)
                        _InterlockedIncrement(newVal);
                    *(volatile long**)&node->unk08 = newVal;
                    if (oldVal && _InterlockedExchangeAdd(&oldVal->refCount, -1) == 1) {
                        ClearSharedEntryArray((char*)&oldVal->entries);
                        operator_delete_sized((void*)oldVal, 0x38);
                    }
                }
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)map->sentinel);
        freeCount = map->free;
        candidate = 0;
        if (!freeCount)
            goto L13;
        freeIdx = map->good;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            map->good = freeIdx;
            freeNode = (Struct_1409b6c80_freeNode*)&((Struct_Holder_cap_el*)buckets)[freeIdx];
            if (freeNode->next)
                freeNode = (Struct_1409b6c80_freeNode*)candidate;
            candidate = (Struct_1409b6c80_candidate*)freeNode;
        } while (!freeNode);
        map->free = freeCount - 1;
        BSCRC32_CRC_4Bytes(hashBuf, head->key);
        prev = (Struct_1409b6c80_prev*)&((Struct_Holder_cap_el*)buckets)[(hashBuf[0] & (unsigned)(map->capacity - 1))];
        if ((char*)head == (char*)prev) {
            next = (char*)head->next;
            candidate->key = *key;
            *(volatile long**)&candidate->unk08 = *value;
            if (*value)
                _InterlockedIncrement(*value);
            *(char**)&candidate->next = next;
            head->next = candidate;
        } else {
            for (iter = (Struct_1409b6c80_iter*)prev->next; (char*)iter != (char*)head; iter = (Struct_1409b6c80_iter*)iter->next)
                prev = (Struct_1409b6c80_prev*)iter;
            *(__m128i*)candidate = *(__m128i*)head;
            candidate->next = head->next;
            prev->next = (char*)candidate;
            sentinel = (char*)map->sentinel;
            head->key = *key;
            *(volatile long**)&head->unk08 = *value;
            if (*value)
                _InterlockedIncrement(*value);
            *(char**)&head->next = sentinel;
        }
    } else {
        char* tail = (char*)map->sentinel;  // src: GUESS (low) saved sentinel for empty-bucket insert
        head->key = *key;
        *(volatile long**)&head->unk08 = *value;
        if (*value)
            _InterlockedIncrement(*value);
        *(char**)&head->next = tail;
        --*(int*)&map->free;
    }
    return 1;
}
