// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (bucket-chain insert/update of key with refcounted value, resize on full, Stack::Dtor on release)
#include "types/_nested.h"
#include <intrin.h>
struct BSScript__Stack;

namespace {
// Struct_1414c5310_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c5310_candidate {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c5310_candidate) == 0x18, "Struct_1414c5310_candidate layout");
}

namespace {
// Struct_1414c5310_homeTail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c5310_homeTail {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c5310_homeTail) == 0x18, "Struct_1414c5310_homeTail layout");
}

namespace {
// Struct_1414c5310_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c5310_walk {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c5310_walk) == 0x18, "Struct_1414c5310_walk layout");
}

namespace {
struct Struct_1414c5310_bucket;
struct Struct_1414c5310_node;
}

namespace {
// Struct_1414c5310_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c5310_bucket {
    unsigned int stackId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* stack;                        // 08  src: GUESS (medium)
    Struct_1414c5310_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c5310_bucket) == 0x18, "Struct_1414c5310_bucket layout");
}

namespace {
// Struct_1414c5310_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c5310_node {
    unsigned int stackId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* ref;                        // 08  src: GUESS (medium)
    Struct_1414c5310_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c5310_node) == 0x18, "Struct_1414c5310_node layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSScript_Stack_Dtor(BSScript__Stack* self);  // 14149e350
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void HashTable_Resize(void* self);  // 1414cb600

// Hash-map insert/update of (key -> refcounted value) with bucket-chain relinking.
extern "C" char sub_1414c5310(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, volatile long** value /* src: GUESS (medium) */) {
    unsigned keyHashRaw;  // src: GUESS (medium)
    unsigned existingHashRaw;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    Struct_1414c5310_bucket* bucket;  // src: GUESS (medium)
    Struct_1414c5310_node* node;  // src: GUESS (medium)
    Struct_1414c5310_bucket* freeSlot;  // src: GUESS (medium)
    Struct_1414c5310_candidate* candidate;  // src: GUESS (medium)
    Struct_1414c5310_homeTail* homeTail;  // src: GUESS (medium)
    Struct_1414c5310_walk* walk;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    unsigned keyHash;  // src: GUESS (medium)
    unsigned cursor;  // src: GUESS (medium)

    BSCRC32_CRC_4Bytes(&keyHashRaw, *key);
    keyHash = keyHashRaw;
    while (1) {
        buckets = (char*)self->entries;
        if (buckets)
            break;
    LABEL_13:
        HashTable_Resize(self);
    }
    mask = self->capacity - 1;
    bucket = (Struct_1414c5310_bucket*)(buckets + 0x18 * (size_t)(keyHash & (unsigned)mask));
    if (bucket->next) {
        node = (Struct_1414c5310_node*)(buckets + 0x18 * (size_t)(keyHash & (unsigned)(self->capacity - 1)));
        do {
            if (node->stackId == *key) {
                volatile long* newRef = *value;  // src: GUESS (medium)
                volatile long* oldRef = (volatile long*)node->ref;  // src: GUESS (medium)
                if (*value != oldRef) {
                    if (newRef)
                        _InterlockedIncrement(newRef);
                    *(volatile long**)&node->ref = newRef;
                    if (oldRef && !_InterlockedDecrement(oldRef)) {
                        BSScript_Stack_Dtor((BSScript__Stack*)oldRef);
                        operator_delete_sized((char*)oldRef, 0xa0);
                    }
                }
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)self->sentinel);
        freeCount = self->free;
        freeSlot = 0;
        if (!freeCount)
            goto LABEL_13;
        cursor = self->good;
        do {
            cursor = (unsigned)mask & (cursor - 1);
            self->good = cursor;
            candidate = (Struct_1414c5310_candidate*)(buckets + 0x18 * (size_t)cursor);
            if (candidate->next)
                candidate = (Struct_1414c5310_candidate*)freeSlot;
            freeSlot = (Struct_1414c5310_bucket*)candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        BSCRC32_CRC_4Bytes(&existingHashRaw, bucket->stackId);
        homeTail = (Struct_1414c5310_homeTail*)(buckets + 0x18 * (size_t)(existingHashRaw & (unsigned)(self->capacity - 1)));
        if ((char*)bucket == (char*)homeTail) {
            char* nextNode = (char*)bucket->next;  // src: GUESS (medium)
            freeSlot->stackId = *key;
            *(volatile long**)&freeSlot->stack = *value;
            if (*value)
                _InterlockedIncrement(*value);
            *(char**)&freeSlot->next = nextNode;
            bucket->next = freeSlot;
        } else {
            for (walk = (Struct_1414c5310_walk*)homeTail->freeSlot; (char*)walk != (char*)bucket; walk = (Struct_1414c5310_walk*)walk->next)
                homeTail = (Struct_1414c5310_homeTail*)walk;
            *(__m128i*)freeSlot = *(__m128i*)bucket;
            freeSlot->next = bucket->next;
            homeTail->freeSlot = (char*)freeSlot;
            char* head = (char*)self->sentinel;  // src: GUESS (medium)
            bucket->stackId = *key;
            *(volatile long**)&bucket->stack = *value;
            if (*value)
                _InterlockedIncrement(*value);
            *(char**)&bucket->next = head;
        }
    } else {
        char* head = (char*)self->sentinel;  // src: GUESS (medium)
        bucket->stackId = *key;
        *(volatile long**)&bucket->stack = *value;
        if (*value)
            _InterlockedIncrement(*value);
        *(char**)&bucket->next = head;
        --*(int*)&self->free;
    }
    return 1;
}
