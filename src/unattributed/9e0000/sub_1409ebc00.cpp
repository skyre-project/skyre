// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (64-bit key hash with bucket chains and free list; updates refcounted value, releasing old entry on r)
#include "types/_nested.h"
#include "array_element.h"
#include <intrin.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1409ebc00_chainPrev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ebc00_chainPrev {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ebc00_chainPrev) == 0x18, "Struct_1409ebc00_chainPrev layout");
}

namespace {
// Struct_1409ebc00_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ebc00_freeSlot {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ebc00_freeSlot) == 0x18, "Struct_1409ebc00_freeSlot layout");
}

namespace {
// Struct_1409ebc00_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ebc00_it {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ebc00_it) == 0x18, "Struct_1409ebc00_it layout");
}

namespace {
// Struct_1409ebc00_oldVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ebc00_oldVal {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char unk10[0x30];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409ebc00_oldVal) == 0x48, "Struct_1409ebc00_oldVal layout");
}

namespace {
struct Struct_1409ebc00_bucket;
struct Struct_1409ebc00_node;
}

// Opaque_1409ebc00_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409ebc00_table;

namespace {
// Struct_1409ebc00_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ebc00_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* unk08;                        // 08
    Struct_1409ebc00_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ebc00_bucket) == 0x18, "Struct_1409ebc00_bucket layout");
}

namespace {
// Struct_1409ebc00_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ebc00_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* unk08;                        // 08
    Struct_1409ebc00_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ebc00_node) == 0x18, "Struct_1409ebc00_node layout");
}
// Hash-map insert/update (key -> refcounted value), with grow/rehash via sub_1409f5f00.
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_f5f00(void* self);  // 1409f5f00
extern "C" void BSTHashMap_dtor_9c8f0(void* p);  // 14029c8f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" char sub_1409ebc00(clib::BSTScatterTableBody* self /* src: GUESS (high) */, unsigned long long* key /* src: GUESS (high) */, volatile long** value /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium)
    unsigned hashFull;  // src: GUESS (medium)
    unsigned hashOld;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    Struct_1409ebc00_bucket* bucket;  // src: GUESS (medium)
    Struct_1409ebc00_node* node;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Struct_1409ebc00_freeSlot* freeSlot;  // src: GUESS (medium)
    unsigned freeIdx;  // src: GUESS (medium)
    Struct_1409ebc00_bucket* candidate;  // src: GUESS (medium)
    Struct_1409ebc00_chainPrev* chainPrev;  // src: GUESS (medium)
    Struct_1409ebc00_it* it;  // src: GUESS (low)
    char* next;  // src: GUESS (low)
    volatile long* newVal;  // src: GUESS (medium)
    volatile Struct_1409ebc00_oldVal* oldVal;  // src: GUESS (medium)
    Struct_1409ebc00_bucket* bucketNext;  // src: GUESS (low)
    char* head;  // src: GUESS (low)

    // hash of the key (CRC32Calculator::SizeOf64)
    BSCRC32_CRC_8Bytes(&hashFull, *key);
    hash = hashFull;

reload:
    buckets = (char*)self->entries;
    if (!buckets) {
        BSTScatterTable_Resize_f5f00(self);
        goto reload;
    }
    mask = (int)self->capacity - 1;
    bucket = (Struct_1409ebc00_bucket*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, (hash & (unsigned)mask));
    if (bucket->next) {
        node = (Struct_1409ebc00_node*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, (hash & (unsigned)((int)self->capacity - 1)));
        do {
            if (node->key == *key) {
                newVal = *value;
                oldVal = (Struct_1409ebc00_oldVal*)node->unk08;
                if (newVal != &oldVal->refCount) {
                    if (newVal)
                        _InterlockedIncrement(newVal);
                    *(volatile long**)&node->unk08 = newVal;
                    if (oldVal && !_InterlockedDecrement(&oldVal->refCount)) {
                        BSTHashMap_dtor_9c8f0((char*)&oldVal->unk40);
                        BSTHashMap_dtor_9c8f0((char*)&oldVal->unk10);
                        operator_delete_sized((void*)oldVal, 0x68);
                    }
                }
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)self->sentinel);

        // bucket is occupied: take a free slot from the free list
        freeCount = self->free;
        candidate = nullptr;
        if (!freeCount)
            goto reload_grow;
        freeIdx = self->good;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            self->good = freeIdx;
            freeSlot = (Struct_1409ebc00_freeSlot*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, (size_t)freeIdx);
            if (freeSlot->next)
                freeSlot = (Struct_1409ebc00_freeSlot*)candidate;
            candidate = (Struct_1409ebc00_bucket*)freeSlot;
        } while (!freeSlot);
        self->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(&hashOld, bucket->key);
        chainPrev = (Struct_1409ebc00_chainPrev*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, (size_t)(hashOld & (unsigned)((int)self->capacity - 1)));
        if ((char*)bucket == (char*)chainPrev) {
            bucketNext = bucket->next;
            candidate->key = *key;
            *(volatile long**)&candidate->unk08 = *value;
            if (*value)
                _InterlockedIncrement(*value);
            candidate->next = bucketNext;
            bucket->next = candidate;
        } else {
            for (it = (Struct_1409ebc00_it*)chainPrev->next; (char*)it != (char*)bucket; it = (Struct_1409ebc00_it*)it->next)
                chainPrev = (Struct_1409ebc00_chainPrev*)it;
            candidate->key = bucket->key;
            candidate->unk08 = bucket->unk08;
            candidate->next = bucket->next;
            chainPrev->next = (char*)candidate;
            next = (char*)self->sentinel;
            bucket->key = *key;
            *(volatile long**)&bucket->unk08 = *value;
            if (*value)
                _InterlockedIncrement(*value);
            *(char**)&bucket->next = next;
        }
    } else {
        // bucket is empty: write the entry directly
        head = (char*)self->sentinel;
        bucket->key = *key;
        *(volatile long**)&bucket->unk08 = *value;
        if (*value)
            _InterlockedIncrement(*value);
        *(char**)&bucket->next = head;
        --*(int*)&self->free;
    }
    return 1;

reload_grow:
    BSTScatterTable_Resize_f5f00(self);
    goto reload;
}
