// CRC32Calculator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CRC32Calculator.h
#include "types/CRC32Calculator.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
namespace {
// Struct_14017ae00_oldHome: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017ae00_oldHome {
    unsigned char _pad_0[0x8];
    void* prev;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14017ae00_oldHome) == 0x10, "Struct_14017ae00_oldHome layout");
}
namespace {
// Struct_14017ae00_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017ae00_prev {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017ae00_prev) == 0x10, "Struct_14017ae00_prev layout");
}
namespace {
// Struct_14017ae00_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017ae00_bucket {
    int key;                          // 00  src: GUESS (medium)
    unsigned char mappedByte;                // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017ae00_bucket) == 0x10, "Struct_14017ae00_bucket layout");
}
namespace {
// Struct_14017ae00_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017ae00_node {
    int key;                          // 00  src: GUESS (medium)
    unsigned char mappedByte;                // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017ae00_node) == 0x10, "Struct_14017ae00_node layout");
}
namespace {
// Struct_14017ae00_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017ae00_value {
    unsigned char mappedByte;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_14017ae00_value) == 0x8, "Struct_14017ae00_value layout");
}
namespace {
// Struct_14017ae00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017ae00_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    unsigned int probeIndex;                 // 0C  src: GUESS (medium)
    void* sentinelRef;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x1000];
    long long table;  // 1018  src: GUESS (low)
};
static_assert(sizeof(Struct_14017ae00_self) == 0x1020, "Struct_14017ae00_self layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void*, int);
extern "C" void BSTHashMap_Grow_7ef90(void*);

// sub_14017ae00  name: CRC32Calculator::SizeOf32  // src: COMMONLIB (CommonLibSSE-NG)
// sub_14017ae00 -- insert/update (key=*param_2 -> value byte=*param_3) in the open-addressing
// scatter table at param_1, with displacement of a non-home entry; grows + retries when full.
unsigned long long CRC32Calculator::SizeOf32(int* key /* src: GUESS (medium) */, void* value__p) {
    SKD_FN(14017ae00);
    Struct_14017ae00_self* self = (Struct_14017ae00_self*)this;
    Struct_14017ae00_value* value /* src: GUESS (medium) */ = (Struct_14017ae00_value*)value__p;
    unsigned hashKey[2];  // src: GUESS (medium) hash of the key, low word selects the home bucket
    BSCRC32_CRC_4Bytes(hashKey, *key);
    do {
        long long table = self->table;  // src: GUESS (medium) bucket array base
        if (table != 0) {
            unsigned bucketMask = self->capacity - 1;  // src: GUESS (medium) capacity - 1
            Struct_14017ae00_bucket* bucket = (Struct_14017ae00_bucket*)((unsigned long long)(bucketMask & hashKey[0]) * 0x10 + table);  // src: GUESS (medium) home bucket
            if (bucket->next == 0) {
                long long sentinelRef = (long long)self->sentinelRef;  // src: GUESS (medium) end-of-chain sentinel
                bucket->key = *key;
                bucket->mappedByte = value->mappedByte;
                bucket->next = sentinelRef;
                self->freeCount = self->freeCount - 1;
                return 1;
            }
            Struct_14017ae00_node* node = (Struct_14017ae00_node*)&bucket->key;  // src: GUESS (medium) chain walker
            do {
                if (node->key == *key) {
                    node->mappedByte = value->mappedByte;
                    return 1;
                }
                node = (Struct_14017ae00_node*)node->next;
            } while (&node->key != (int*)self->sentinelRef);

            if (self->freeCount != 0) {
                unsigned probeIndex = self->probeIndex;  // src: GUESS (medium) free-slot scan cursor
                int* freeSlot = 0;  // src: GUESS (low) previous candidate during scan
                Struct_14017ae00_bucket* emptySlot;  // src: GUESS (medium) free bucket found by scan
                do {
                    probeIndex = (probeIndex - 1) & bucketMask;
                    emptySlot = (Struct_14017ae00_bucket*)((unsigned long long)probeIndex * 0x10 + table);
                    self->probeIndex = probeIndex;
                    if (emptySlot->next != 0) emptySlot = (Struct_14017ae00_bucket*)freeSlot;
                    freeSlot = &emptySlot->key;
                } while (emptySlot == 0);
                self->freeCount = self->freeCount - 1;

                unsigned oldHash[2];  // src: GUESS (medium) hash of the displaced entry's key
                BSCRC32_CRC_4Bytes(oldHash, bucket->key);
                Struct_14017ae00_oldHome* oldHome = (Struct_14017ae00_oldHome*)((unsigned long long)((self->capacity - 1) & oldHash[0]) * 0x10 + table);  // src: GUESS (medium) displaced entry's home bucket
                if (&bucket->key == (int*)oldHome) {
                    long long next = bucket->next;  // src: GUESS (medium) chain link to keep
                    emptySlot->key = *key;
                    emptySlot->mappedByte = value->mappedByte;
                    emptySlot->next = next;
                    *(int**)&bucket->next = &emptySlot->key;
                } else {
                    Struct_14017ae00_prev* prev;  // src: GUESS (medium) predecessor of the displaced entry in its home chain
                    for (prev = (Struct_14017ae00_prev*)oldHome->prev; &prev->key != &bucket->key; prev = (Struct_14017ae00_prev*)prev->next)
                        oldHome = (Struct_14017ae00_oldHome*)&prev->key;
                    long long next = bucket->next;  // src: GUESS (medium) chain link to keep
                    *(long long*)emptySlot = *(long long*)bucket;
                    emptySlot->next = next;
                    oldHome->prev = &emptySlot->key;
                    long long sentinelRef = (long long)self->sentinelRef;  // src: GUESS (medium) end-of-chain sentinel
                    bucket->key = *key;
                    bucket->mappedByte = value->mappedByte;
                    bucket->next = sentinelRef;
                }
                return 1;
            }
        }
        BSTHashMap_Grow_7ef90(self);
    } while (true);
}
