// name: GHashSet::Add  // src: GUESS (confidence: medium) (grows via SetCapacity, claims a bucket or free slot via chained free list, stores key and addrefs va)
// Hash-map insert (open addressing, chained free list): resize if needed, place node, addref/release value object.
#include "types/Struct_140de8280.h"
#include "types/Struct_140de6a70.h"
#include "skd_ints.h"

namespace {
// Struct_140de6a70_freeIdx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140de6a70_freeIdx {
    unsigned char _pad_0[0x10];
    unsigned long long chainNext;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140de6a70_buckets_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140de6a70_buckets_el {
    unsigned char unk00[0x10];          // 00
    unsigned char chainNext[0x10];          // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de6a70_buckets_el) == 0x20, "Struct_140de6a70_buckets_el layout");
}

namespace {
// Struct_140de6a70_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de6a70_entry {
    void* key;                        // 00  src: GUESS (medium)
    void* valueRef;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140de6a70_entry) == 0x10, "Struct_140de6a70_entry layout");
}

namespace {
// Struct_140de6a70_freeNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de6a70_freeNode {
    unsigned char _pad_0[0x10];
    unsigned long long chainNext;           // 10  src: GUESS (medium)
    unsigned long long homeBucket;           // 18  src: GUESS (medium)
    unsigned long long key;           // 20  src: GUESS (medium)
    unsigned long long refObject;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de6a70_freeNode) == 0x30, "Struct_140de6a70_freeNode layout");
}
extern "C" void GHashSet_SetCapacity_ec410(Struct_140de8280* a1, long long a2, unsigned long long a3, long long a4);  // 140dec410
extern "C" unsigned long long* sub_140de7040(void* dst, void* src);
extern "C" long RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

extern "C" long long sub_140de6a70(Struct_140de8280* table /* src: GUESS (medium) */,
                                   Struct_140de8280* owner /* src: GUESS (low) */,
                                   Struct_140de6a70_entry* entry /* src: GUESS (medium) */,
                                   unsigned long long hash /* src: GUESS (medium) */) {
    unsigned long long newCap = 0;  // src: GUESS (medium)  // 0 = no resize needed
    unsigned long long bucket;  // src: GUESS (medium)
    long long result;  // src: GUESS (low)
    if (table->table) {
        Struct_140de6a70* hdr = table->table;  // src: GUESS (medium)
        unsigned long long mask = hdr->unk08;  // src: GUESS (medium)
        // grow when load factor exceeds 4/5
        if (5ULL * hdr->unk00 <= (unsigned long long)(4 * mask + 4))
            goto LABEL_6;
        newCap = 2 * mask + 2;
    } else {
        newCap = 8;
    }
    GHashSet_SetCapacity_ec410(table, (long long)owner, newCap, (long long)owner);
LABEL_6:
    bucket = table->table->unk08 & hash;
    ++*(unsigned long long*)table->table;
    Struct_140de6a70* buckets = (Struct_140de6a70*)table->table;  // src: GUESS (low)
    Struct_140de6a70_freeNode* node = (Struct_140de6a70_freeNode*)&((Struct_140de6a70_buckets_el*)buckets)[bucket];  // src: GUESS (low)
    unsigned long long nodeNext = node->chainNext;  // src: GUESS (medium)
    if (nodeNext == 0xFFFFFFFFFFFFFFFEULL) {
        // bucket is free: claim it directly
        node->chainNext = 0xFFFFFFFFFFFFFFFFULL;
        node->key = *(unsigned long long*)entry->key;
        unsigned long long* valueRef = (unsigned long long*)entry->valueRef;  // src: GUESS (medium)
        result = *valueRef;
        if (result) {
            RefCountImpl_AddRef((void*)result);
            result = *valueRef;
        }
        node->refObject = result;
    } else {
        // bucket taken: find a free slot via the free list
        unsigned long long freeIdx = bucket;  // src: GUESS (medium)
        do
            freeIdx = buckets->unk08 & (freeIdx + 1);
        while (((Struct_140de6a70_freeIdx*)(&((Struct_140de6a70_buckets_el*)buckets)[freeIdx]))->chainNext != 0xFFFFFFFFFFFFFFFEULL);
        unsigned long long nodeHash = node->homeBucket;  // src: GUESS (medium)
        Struct_140de6a70_freeNode* freeNode = (Struct_140de6a70_freeNode*)&((Struct_140de6a70_buckets_el*)buckets)[freeIdx];  // src: GUESS (low)
        if (nodeHash == bucket) {
            // occupant belongs to this bucket: chain the new node after it
            sub_140de7040(&freeNode->chainNext, &node->chainNext);  // src: GUESS (low)
            node->key = *(unsigned long long*)entry->key;
            unsigned long long* valueRef = (unsigned long long*)entry->valueRef;  // src: GUESS (medium)
            if (*valueRef)
                RefCountImpl_AddRef((void*)*valueRef);
            unsigned long long oldValue = node->refObject;  // src: GUESS (low)
            if (oldValue)
                RefCountImpl_Release((void*)oldValue);
            result = *valueRef;
            node->refObject = *valueRef;
            node->chainNext = freeIdx;
        } else {
            // occupant belongs elsewhere: move it to the free slot and relink
            u64* link = (u64*)((Struct_140de6a70_buckets_el*)buckets)[nodeHash].chainNext;  // src: GUESS (low)
            unsigned long long nextIdx = *link;  // src: GUESS (low)
            while (*link != bucket) {
                link = (u64*)((Struct_140de6a70_buckets_el*)buckets)[nextIdx].chainNext;
                nextIdx = *link;
            }
            freeNode->chainNext = nodeNext;
            freeNode->homeBucket = node->homeBucket;
            freeNode->key = node->key;
            unsigned long long oldVal = node->refObject;  // src: GUESS (medium)
            if (oldVal) {
                RefCountImpl_AddRef((void*)oldVal);
                oldVal = node->refObject;
            }
            freeNode->refObject = oldVal;
            *link = freeIdx;
            node->key = *(unsigned long long*)entry->key;
            u64* valueRef2 = (u64*)entry->valueRef;  // src: GUESS (medium)
            if (*valueRef2)
                RefCountImpl_AddRef((void*)(*valueRef2));
            unsigned long long oldValue2 = node->refObject;  // src: GUESS (low)
            if (oldValue2)
                RefCountImpl_Release((void*)oldValue2);
            result = *valueRef2;
            node->refObject = *valueRef2;
            node->chainNext = 0xFFFFFFFFFFFFFFFFULL;
        }
    }
    node->homeBucket = bucket;
    return result;
}
