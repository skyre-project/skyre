// name: hkgpTriangulatorBase_EdgeData_Append  // src: GUESS (confidence: medium) (finds or makes the record of an edge by its two vertices and adds the items it does not have yet)
// sub_1411506c0: looks up or inserts a hashed node pair in a bucket table and appends unique items to its pool-allocated array.
#include "types/Struct_1411522e0.h"
#include "types/Struct_1411506c0.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"

namespace {
// Struct_1411506c0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411506c0_node {
    unsigned char _pad_0[0x10];
    unsigned char inlineItems[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411506c0_node) == 0x18, "Struct_1411506c0_node layout");
}

namespace {
struct ArrData {
    void* data;
    int32_t size;
    uint32_t cap;
};

struct Node {
    char pad[0x10];
    int32_t a;
    int32_t b;
};

struct EdgeRef {
    Node** base;
    int32_t idx;
    int32_t pad;
};

struct Entry {
    Node* n0;
    Node* n1;
    uint64_t hash;
    ArrData* list;
};

struct Table {
    ArrData* buckets;
    uint32_t numBuckets;
    uint32_t pad;
    uint32_t count;
};
}

extern "C" void* DAT_1420bce08[];
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" Struct_1411506c0* hkGeometryProcessing_PoolAllocator_allocateNewPool_522e0(void** blocks);  // 1411522e0
extern "C" void sub_141152f70(void* result);

extern "C" void sub_1411506c0(void** poolBlocks /* src: GUESS (low) */, const EdgeRef* seedRef /* src: GUESS (low) */, const ArrData* outArr /* src: GUESS (low) */) {
    if (!poolBlocks[0])
        sub_141152f70(poolBlocks);

    EdgeRef ref = *seedRef;
    Table* tbl = (Table*)poolBlocks[0];

    Entry localEntry;
    localEntry.list = nullptr;
    Node* n0 = ref.base[ref.idx + 2];
    localEntry.n0 = n0;
    Node* n1 = ref.base[((9LL >> (2 * ref.idx)) & 3) + 2];
    localEntry.n1 = n1;

    uint64_t h1 = (uint64_t)(int64_t)((n1->a << 15) + n1->b) * 0x1958E9ULL;
    uint64_t h0 = (uint64_t)(int64_t)((n0->a << 15) + n0->b) * 0x3442A5ULL;
    uint64_t hash = h1 ^ h0;
    localEntry.hash = hash;

    ArrData* bucket = &tbl->buckets[(uint32_t)hash % tbl->numBuckets];
    int64_t bSize = bucket->size;
    int foundIdx = 0;
    Entry* found = nullptr;

    if (bSize > 0) {
        Entry* entries = (Entry*)bucket->data;
        Entry* cur = entries;
        int64_t i = 0;
        while (cur->n0 != n0 || cur->n1 != n1) {
            ++foundIdx;
            ++i;
            ++cur;
            if (i >= bSize)
                goto insert_new;
        }
        if (foundIdx != -1)
            found = &entries[foundIdx];
    }

    if (!found) {
    insert_new:
        ++tbl->count;
        ArrData* insBucket = &tbl->buckets[(uint32_t)hash % tbl->numBuckets];
        if (insBucket->size == (int32_t)(insBucket->cap & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, insBucket, 0x20);

        Entry* slot = &((Entry*)insBucket->data)[insBucket->size];
        if (slot) {
            slot->list = nullptr;
            slot->n1 = nullptr;
            slot->n0 = nullptr;
        }
        ((Entry*)insBucket->data)[insBucket->size++] = localEntry;

        found = &((Entry*)insBucket->data)[insBucket->size - 1];
        void** poolPtr = &poolBlocks[1];
        Struct_1411506c0* pool = (Struct_1411506c0*)*poolPtr;
        if (!pool || !pool->freeList)
            pool = hkGeometryProcessing_PoolAllocator_allocateNewPool_522e0(poolPtr);

        Struct_1411522e0* node = (Struct_1411522e0*)pool->freeList;
        pool->freeList = node->unk00;
        node->unk20 = pool;
        ++*(int32_t*)&pool->unk618;
        *(void**)&node->unk00 = ((Struct_1411506c0_node*)node)->inlineItems;
        node->unk08 = 0;
        node->unk0C = 0x80000002;
        found->list = (ArrData*)node;
    }

    ArrData* list = found->list;
    int32_t i = 0;
    if (outArr->size > 0) {
        int64_t offset = 0;
        do {
            int64_t lSize = list->size;
            int32_t idx = 0;
            int64_t j = 0;
            if (lSize <= 0)
                goto append_item;
            {
                void* target = *(void**)((char*)outArr->data + offset);
                void** cur = (void**)list->data;
                while (*cur != target) {
                    ++idx;
                    ++j;
                    ++cur;
                    if (j >= lSize)
                        goto append_item;
                }
            }
            if (idx == -1) {
            append_item:
                void* srcBase = outArr->data;
                if ((int32_t)lSize == (int32_t)(list->cap & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, list, 8);
                ((void**)list->data)[list->size++] = *(void**)((char*)srcBase + offset);
            }
            ++i;
            offset += 8;
        } while (i < outArr->size);
    }
}
