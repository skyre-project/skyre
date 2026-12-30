// name: Hash_Insert  // src: GUESS (confidence: medium) (chained hash with stride-0x28 buckets, linear probe for a free slot, and occupant relocation, like S)
// sub_140d7a290 -- hash-table insert/relocate (stride-0x28 buckets, key/link at +0x10, value handles at +0x20..+0x30):
// a1 = table ptr slot, a3 = value record, a4 = hash. sub_140d7e9d0 takes (a1, a2): rdx passes through (a draft dropped it).
#include "types/Struct_140d7a290.h"
#include "skd_ints.h"

namespace {
// Struct_140d7a290_base_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140d7a290_base_el {
    unsigned char unk00[0x10];          // 00
    unsigned long long chainNext;           // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];        // 18
};
}

namespace {
// Struct_140d7a290_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7a290_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7a290_unk00) == 0x10, "Struct_140d7a290_unk00 layout");
}

namespace {
struct Struct_140d7a290_base;
}

namespace {
// Struct_140d7a290_tableSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7a290_tableSlot {
    Struct_140d7a290_base* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7a290_tableSlot) == 0x8, "Struct_140d7a290_tableSlot layout");
}

// Opaque_140d7a290_aux: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d7a290_aux;

namespace {
// Struct_140d7a290_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7a290_bucket {
    unsigned char _pad_0[0x10];
    unsigned long long chainNext;           // 10  src: GUESS (medium)
    unsigned long long homeBucket;           // 18  src: GUESS (medium)
    unsigned char key[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int valueCount;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned long long valueHandle;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7a290_bucket) == 0x38, "Struct_140d7a290_bucket layout");
}
extern "C" long long GHashSetBase_CheckExpand_7e9d0(void* table, void* heapHint);  // 140d7e9d0
extern "C" void* GHashsetCachedNodeEntry_ctor_7af60(void* a, void* b);  // 140d7af60
extern "C" unsigned long long GStringLH_HashNode_assign_7ca80(void* self, Struct_140d7a290* src);  // 140d7ca80
extern "C" unsigned long long GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" unsigned long long GStringLH_CopyConstructHelper(void* out, void* src);  // 140cfe4b0
extern "C" void GFxResource_Release_07fb0(void* self);  // 140d07fb0

extern "C" unsigned long long sub_140d7a290(Struct_140d7a290_tableSlot* tableSlot /* src: GUESS (medium) */, Opaque_140d7a290_aux* aux /* src: GUESS (low) */, Struct_140d7a290* value /* src: GUESS (medium) */, unsigned long long hash /* src: GUESS (high) */) {
    unsigned long long ret;  // src: GUESS (medium) return value of the last handle copy
    GHashSetBase_CheckExpand_7e9d0(tableSlot, aux);
    unsigned long long bucketIdx = ((Struct_140d7a290_unk00*)tableSlot->entries)->sizeMask & hash;  // src: GUESS (medium) hash & mask
    ++*(unsigned long long*)tableSlot->entries;  // src: GUESS (medium) element count
    char* base = (char*)tableSlot->entries;  // src: GUESS (medium) bucket array base
    unsigned long long bucketKey = ((Struct_140d7a290_base_el*)base)[bucketIdx].chainNext;  // src: GUESS (medium) key/link field
    Struct_140d7a290_bucket* bucket = (Struct_140d7a290_bucket*)&((Struct_140d7a290_base_el*)base)[bucketIdx];  // src: GUESS (medium) target bucket
    if (bucketKey == 0xFFFFFFFFFFFFFFFEull) {
        bucket->chainNext = 0xFFFFFFFFFFFFFFFFull;
        GStringLH_CopyConstructHelper(&bucket->key, value);
        ret = value->resourceType;
        bucket->valueCount = ret;
        unsigned long long valueHandle = (unsigned long long)value->resource;  // src: GUESS (medium) second handle
        bucket->valueHandle = valueHandle;
        if (!(unsigned int)ret && valueHandle) {
            ret = GFxResource_AddRef_077d0((void*)valueHandle);  // src: GUESS (low)
            bucket->homeBucket = bucketIdx;
            return ret;  // src: GUESS (low)
        }
    } else {
        unsigned long long freeIdx = bucketIdx;  // src: GUESS (medium) linear probe index
        do {
            freeIdx = ((Struct_140d7a290_unk00*)base)->sizeMask & (freeIdx + 1);
        } while (((Struct_140d7a290_base_el*)base)[freeIdx].chainNext != 0xFFFFFFFFFFFFFFFEull);
        Struct_140d7a290_bucket* freeBucket = (Struct_140d7a290_bucket*)&((Struct_140d7a290_base_el*)base)[freeIdx];  // src: GUESS (medium) empty slot found by probing
        unsigned long long homeIdx = bucket->homeBucket;  // src: GUESS (medium) home bucket of occupant
        if (homeIdx == bucketIdx) {
            GHashsetCachedNodeEntry_ctor_7af60(&freeBucket->chainNext, &bucket->chainNext);
            ret = GStringLH_HashNode_assign_7ca80(&bucket->key, value);  // src: GUESS (low)
            bucket->chainNext = freeIdx;
        } else {
            u64* linkPtr = &((u64*)base)[(5 * homeIdx + 2)];  // src: GUESS (medium) chain link pointer
            for (unsigned long long link = *linkPtr; *linkPtr != bucketIdx; link = *linkPtr)
                linkPtr = &((u64*)base)[(5 * link + 2)];
            freeBucket->chainNext = bucketKey;
            freeBucket->homeBucket = bucket->homeBucket;
            GStringLH_CopyConstructHelper(&freeBucket->key, &bucket->key);
            unsigned int valueCount = bucket->valueCount;  // src: GUESS (low) count word of moved handle
            freeBucket->valueCount = valueCount;
            unsigned long long valueHandle2 = bucket->valueHandle;  // src: GUESS (medium) moved handle
            freeBucket->valueHandle = valueHandle2;
            if (!valueCount && valueHandle2)
                GFxResource_AddRef_077d0((void*)valueHandle2);
            *linkPtr = freeIdx;
            GString_assign_fd1f0(&bucket->key, value);
            if (!value->resourceType) {
                unsigned long long handle3 = (unsigned long long)value->resource;  // src: GUESS (medium) handle from value record
                if (handle3)
                    GFxResource_AddRef_077d0((void*)handle3);
            }
            if (!bucket->valueCount) {
                unsigned long long handle4 = bucket->valueHandle;  // src: GUESS (medium) handle from bucket
                if (handle4)
                    GFxResource_Release_07fb0((void**)handle4);
            }
            bucket->valueCount = value->resourceType;
            ret = (unsigned long long)value->resource;
            bucket->valueHandle = ret;
            bucket->chainNext = 0xFFFFFFFFFFFFFFFFull;
        }
    }
    bucket->homeBucket = bucketIdx;
    return ret;  // src: GUESS (low)
}
