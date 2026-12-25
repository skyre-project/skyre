// name: BSTHashMap::SetAt  // src: GUESS (confidence: medium) (keyed insert or update with refcounted value swap, chained buckets, grow-on-full via sub_1409cc230)
// Hash-table insert/update keyed by a 32-bit id with a refcounted value (sub_1409caa60).
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1409caa60_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409caa60_candidate {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1409caa60_candidate) == 0x18, "Struct_1409caa60_candidate layout");
}

namespace {
// Struct_1409caa60_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409caa60_i {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1409caa60_i) == 0x18, "Struct_1409caa60_i layout");
}

namespace {
// Struct_1409caa60_prevBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409caa60_prevBucket {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1409caa60_prevBucket) == 0x18, "Struct_1409caa60_prevBucket layout");
}

namespace {
// Struct_1409caa60_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409caa60_bucket {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1409caa60_bucket) == 0x18, "Struct_1409caa60_bucket layout");
}

namespace {
// Struct_1409caa60_oldValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409caa60_oldValue {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409caa60_oldValue) == 0x10, "Struct_1409caa60_oldValue layout");
}

namespace {
struct Struct_1409caa60_freeSlot;
struct Struct_1409caa60_node;
}

namespace {
// Struct_1409caa60_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409caa60_freeSlot {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    Struct_1409caa60_freeSlot* unk10;   // 10
};
static_assert(sizeof(Struct_1409caa60_freeSlot) == 0x18, "Struct_1409caa60_freeSlot layout");
}

namespace {
// Struct_1409caa60_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409caa60_node {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    Struct_1409caa60_node* unk10;       // 10
};
static_assert(sizeof(Struct_1409caa60_node) == 0x18, "Struct_1409caa60_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSScatterTable_Resize_cc230(void* self);  // 1409cc230
extern "C" void BSTArray_dtor_cac50(void* p);  // 1409cac50
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" char sub_1409caa60(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned* keyPtr /* src: GUESS (medium) */, volatile long** valuePtr /* src: GUESS (medium) */) {
    unsigned hashKeyOut;  // src: GUESS (high)
    BSCRC32_CRC_4Bytes(&hashKeyOut, *keyPtr);
    unsigned hash = hashKeyOut;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
top:
    buckets = (char*)self->entries;
    if (!buckets) {
        // no bucket array yet: grow the table, then retry the insert
        BSScatterTable_Resize_cc230(self);
        goto top;
    }
    int bucketMask = self->capacity - 1;  // src: GUESS (medium)
    Struct_1409caa60_bucket* bucket = (Struct_1409caa60_bucket*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)bucketMask)];  // src: GUESS (medium)
    if (bucket->unk10) {
        Struct_1409caa60_node* node = (Struct_1409caa60_node*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)(self->capacity - 1))];  // src: GUESS (medium)
        // walk the chain: an existing key gets its refcounted value swapped in place
        do {
            if (node->unk00 == *keyPtr) {
                volatile long* newValue = *valuePtr;  // src: GUESS (medium)
                volatile Struct_1409caa60_oldValue* oldValue = (Struct_1409caa60_oldValue*)node->unk08;  // src: GUESS (medium)
                if (*valuePtr != &oldValue->unk00) {
                    if (newValue)
                        _InterlockedIncrement(newValue);
                    *(volatile long**)&node->unk08 = newValue;
                    if (oldValue && !_InterlockedDecrement(&oldValue->unk00)) {
                        BSTArray_dtor_cac50((char*)&oldValue->unk08);
                        operator_delete_sized((void*)&oldValue->unk00, 0x20);
                    }
                }
                return 1;
            }
            node = node->unk10;
        } while ((char*)node != (char*)self->sentinel);

        // key not found: take a free slot from the free list
        int freeCount = self->free;  // src: GUESS (medium)
        Struct_1409caa60_freeSlot* freeSlot = 0;  // src: GUESS (medium)
        if (!freeCount) {
            BSScatterTable_Resize_cc230(self);
            goto top;
        }
        unsigned freeIndex = self->good;  // src: GUESS (medium)
        Struct_1409caa60_candidate* candidate;  // src: GUESS (medium)
        do {
            freeIndex = bucketMask & (freeIndex - 1);
            self->good = freeIndex;
            candidate = (Struct_1409caa60_candidate*)&((Struct_Holder_cap_el*)buckets)[freeIndex];
            if (candidate->unk10)
                candidate = (Struct_1409caa60_candidate*)freeSlot;
            freeSlot = (Struct_1409caa60_freeSlot*)candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        unsigned hashOut[14];  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(hashOut, bucket->unk00);
        Struct_1409caa60_prevBucket* prevBucket = (Struct_1409caa60_prevBucket*)&((Struct_Holder_cap_el*)buckets)[(hashOut[0] & (unsigned)(self->capacity - 1))];  // src: GUESS (medium)
        if ((char*)bucket == (char*)prevBucket) {
            // occupant belongs to its home bucket: chain the new node behind it
            Struct_1409caa60_freeSlot* nextNode = (Struct_1409caa60_freeSlot*)bucket->unk10;  // src: GUESS (medium)
            freeSlot->unk00 = *keyPtr;
            *(volatile long**)&freeSlot->unk08 = *valuePtr;
            if (*valuePtr)
                _InterlockedIncrement(*valuePtr);
            freeSlot->unk10 = nextNode;
            bucket->unk10 = freeSlot;
        } else {
            // occupant is foreign: move it to the free slot and put the new key in its place
            Struct_1409caa60_i* i;
            for (i = (Struct_1409caa60_i*)prevBucket->unk10; (char*)i != (char*)bucket; i = (Struct_1409caa60_i*)i->unk10)
                prevBucket = (Struct_1409caa60_prevBucket*)i;
            *(__m128i*)freeSlot = *(__m128i*)bucket;
            *(void**)&freeSlot->unk10 = bucket->unk10;
            prevBucket->unk10 = (char*)freeSlot;
            char* tail = (char*)self->sentinel;  // src: GUESS (medium)
            bucket->unk00 = *keyPtr;
            *(volatile long**)&bucket->unk08 = *valuePtr;
            if (*valuePtr)
                _InterlockedIncrement(*valuePtr);
            bucket->unk10 = tail;
        }
    } else {
        // empty home bucket: insert directly
        char* tail = (char*)self->sentinel;  // src: GUESS (medium)
        bucket->unk00 = *keyPtr;
        *(volatile long**)&bucket->unk08 = *valuePtr;
        if (*valuePtr)
            _InterlockedIncrement(*valuePtr);
        bucket->unk10 = tail;
        --*(int*)&self->free;
    }
    return 1;
}
