// name: HashTable::Clear  // src: GUESS (confidence: medium) (clears entries, frees bucket array, zeroes header)
// sub_14086f190 -- clear a hash table: run per-node cleanup on every occupied 24-byte bucket
// (sub_14086f510 / sub_140eb1100), free the bucket array, and zero the header.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14086f190_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086f190_bucket {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
    unsigned char nextEntry[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14086f190_bucket) == 0x20, "Struct_14086f190_bucket layout");
}

namespace {
// Struct_14086f190_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14086f190_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int freeCursor;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* bucket;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14086f190_self) == 0x28, "Struct_14086f190_self layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void EmptyFunction_6f510(void* node, void* sub);  // 14086f510
extern "C" void BSFixedString_Release(void* node);  // 140eb1100

extern "C" void sub_14086f190(Struct_14086f190_self* self) {
    Struct_14086f190_bucket* bucket = (Struct_14086f190_bucket*)self->bucket;  // src: GUESS (medium) (bucket array pointer at +0x20)
    if (bucket == 0) {
        *(long long*)&self->capacity = 0;
        self->freeCursor = 0;
    } else {
        int remaining = self->capacity;  // src: GUESS (medium) (entry count at +0x4)
        if (remaining != 0) {
            do {
                remaining = remaining - 1;
                // only buckets with a non-null payload at +0x10 are occupied
                if (bucket->next != 0) {
                    EmptyFunction_6f510(bucket, &bucket->mappedItem);
                    bucket->next = 0;
                    BSFixedString_Release(bucket);
                }
                bucket = (Struct_14086f190_bucket*)&bucket->nextEntry;
            } while (remaining != 0);
            bucket = (Struct_14086f190_bucket*)self->bucket;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(bucket, 0);
        *(long long*)&self->capacity = 0;
        self->bucket = 0;
        self->freeCursor = 0;
    }
}
