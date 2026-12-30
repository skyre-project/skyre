// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes a uint32 key into 0x18-byte nodes, updates an existing entry or inserts a new one, refcounts )
// sub_1409b68a0: cloned from sub_1409b6a90 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409b68a0: refcounted hash-map insert/update (key -> value), returns true.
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
// Struct_1409b68a0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b68a0_candidate {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1409b68a0_candidate) == 0x18, "Struct_1409b68a0_candidate layout");
}

namespace {
// Struct_1409b68a0_prevNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b68a0_prevNode {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b68a0_prevNode) == 0x18, "Struct_1409b68a0_prevNode layout");
}

namespace {
// Struct_1409b68a0_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b68a0_walk {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1409b68a0_walk) == 0x18, "Struct_1409b68a0_walk layout");
}

namespace {
// Struct_1409b68a0_oldVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b68a0_oldVal {
    long unk00;  // 00
    unsigned char _pad_4[0xC];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b68a0_oldVal) == 0x18, "Struct_1409b68a0_oldVal layout");
}

namespace {
struct Struct_1409b68a0_bucket;
struct Struct_1409b68a0_node;
}

namespace {
// Struct_1409b68a0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b68a0_bucket {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    Struct_1409b68a0_bucket* unk10;     // 10
};
static_assert(sizeof(Struct_1409b68a0_bucket) == 0x18, "Struct_1409b68a0_bucket layout");
}

namespace {
// Struct_1409b68a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b68a0_node {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    Struct_1409b68a0_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b68a0_node) == 0x18, "Struct_1409b68a0_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSScatterTable_Resize_b8550(void* p);  // 1409b8550
extern "C" void ClearSharedEntryArray(void* p);  // 1409b7100

// Node layout (0x18 bytes): +0 key (uint32), +8 value (refcounted), +0x10 next node.
// Map layout: +4 bucket count (mask = count - 1), +8 free count, +0xC free-slot cursor,
// +0x10 end/sentinel node, +0x20 bucket array.
extern "C" char sub_1409b68a0(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, volatile long** value /* src: GUESS (medium) */) {
    unsigned hashBuf[14];  // src: GUESS (low)
    unsigned hashOut;  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    unsigned freeIndex;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    Struct_1409b68a0_bucket* bucket;  // src: GUESS (medium)
    Struct_1409b68a0_node* node;  // src: GUESS (medium)
    Struct_1409b68a0_bucket* freeSlot;  // src: GUESS (medium)
    Struct_1409b68a0_candidate* candidate;  // src: GUESS (low)
    Struct_1409b68a0_prevNode* prevNode;  // src: GUESS (low)
    char* nextNode;  // src: GUESS (low)
    char* head;  // src: GUESS (low)
    Struct_1409b68a0_walk* walk;  // src: GUESS (low)
    volatile long* newVal;  // src: GUESS (medium)
    volatile Struct_1409b68a0_oldVal* oldVal;  // src: GUESS (medium)

    BSCRC32_CRC_4Bytes(&hashOut, *key);
    hash = hashOut;
    for (;;) {
        buckets = (char*)map->entries;
        if (buckets)
            break;
    L13:
        // No bucket array yet: grow/allocate, then retry.
        BSScatterTable_Resize_b8550(map);
    }
    mask = map->capacity - 1;
    bucket = (Struct_1409b68a0_bucket*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)mask)];
    if (bucket->unk10) {
        node = (Struct_1409b68a0_node*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)(map->capacity - 1))];
        do {
            // Key already present: swap in the new value and release the old one.
            if (node->unk00 == *key) {
                newVal = *value;
                oldVal = (Struct_1409b68a0_oldVal*)node->unk08;
                if (*value != &oldVal->unk00) {
                    if (newVal)
                        _InterlockedIncrement(newVal);
                    *(volatile long**)&node->unk08 = newVal;
                    if (oldVal && _InterlockedExchangeAdd(&oldVal->unk00, -1) == 1) {
                        ClearSharedEntryArray((char*)&oldVal->unk10);
                        operator_delete_sized((void*)oldVal, 0x38);
                    }
                }
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)map->sentinel);
        // Key not found: take a free slot for the new node.
        count = map->free;
        freeSlot = 0;
        if (!count)
            goto L13;
        freeIndex = map->good;
        do {
            freeIndex = (unsigned)mask & (freeIndex - 1);
            map->good = freeIndex;
            candidate = (Struct_1409b68a0_candidate*)&((Struct_Holder_cap_el*)buckets)[freeIndex];
            if (candidate->unk10)
                candidate = (Struct_1409b68a0_candidate*)freeSlot;
            freeSlot = (Struct_1409b68a0_bucket*)candidate;
        } while (!candidate);
        map->free = count - 1;
        BSCRC32_CRC_4Bytes(hashBuf, bucket->unk00);
        prevNode = (Struct_1409b68a0_prevNode*)&((Struct_Holder_cap_el*)buckets)[(hashBuf[0] & (unsigned)(map->capacity - 1))];
        if ((char*)bucket == (char*)prevNode) {
            // Occupant belongs in its home bucket: chain the new node right after it.
            nextNode = (char*)bucket->unk10;
            freeSlot->unk00 = *key;
            *(volatile long**)&freeSlot->unk08 = *value;
            if (*value)
                _InterlockedIncrement(*value);
            *(char**)&freeSlot->unk10 = nextNode;
            bucket->unk10 = freeSlot;
        } else {
            // Occupant is out of its home bucket: move it to the free slot, put the new key in its place.
            for (walk = (Struct_1409b68a0_walk*)prevNode->freeSlot; (char*)walk != (char*)bucket; walk = (Struct_1409b68a0_walk*)walk->unk10)
                prevNode = (Struct_1409b68a0_prevNode*)walk;
            *(__m128i*)freeSlot = *(__m128i*)bucket;
            freeSlot->unk10 = bucket->unk10;
            prevNode->freeSlot = (char*)freeSlot;
            head = (char*)map->sentinel;
            bucket->unk00 = *key;
            *(volatile long**)&bucket->unk08 = *value;
            if (*value)
                _InterlockedIncrement(*value);
            *(char**)&bucket->unk10 = head;
        }
    } else {
        // Empty home bucket: write the node directly.
        char* next = (char*)map->sentinel;  // src: GUESS (low)
        bucket->unk00 = *key;
        *(volatile long**)&bucket->unk08 = *value;
        if (*value)
            _InterlockedIncrement(*value);
        *(char**)&bucket->unk10 = next;
        --*(int*)&map->free;
    }
    return 1;
}
