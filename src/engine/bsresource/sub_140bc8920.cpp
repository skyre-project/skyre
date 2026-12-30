// name: BSResource::RebuildHashTable  // src: GUESS (confidence: low) (open-addressing rehash of pointer list, then frees chunks)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140bc70d0.h"
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bc8920_v28a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc8920_v28a {
    unsigned char _pad_0[0x400];
    unsigned long long next;  // 400  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc8920_v28a) == 0x408, "Struct_140bc8920_v28a layout");
}

namespace {
// Struct_140bc8920_v21: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc8920_v21 {
    unsigned char _pad_0[0x400];
    long long next;  // 400  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc8920_v21) == 0x408, "Struct_140bc8920_v21 layout");
}

extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void*);  // 140ce3f00
extern "C" void ScrapHeapAllocator_Dtor(void*);  // 140ce3f60
extern "C" void* AllocateFromScrapHeap(void*, unsigned);  // 140ce3f70
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" char DAT_1420c5a50[];

namespace {
typedef unsigned long long* P;
struct Q {
    long long guard;
    P v25;
    P* v26;
    P v27;
    unsigned long long v28a;
    P v28b;
    unsigned long long v29;
    int v30;
    Q() {
        MemoryManager_GetThreadScrapHeap_e3f00(this);
        v25 = 0;
        v26 = &v25;
        v27 = 0;
        v28a = 0;
        v28b = 0;
        v29 = 0;
        v30 = 0;
    }
    ~Q() { ScrapHeapAllocator_Dtor(this); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140bc8920(Struct_140bc70d0* self /* src: GUESS (medium) (bucket array at +0, capacity at +8) */) {
    Q q;
    P list_head, list_tail, sourceSlot, newSlot, firstSlot, slotEnd, index, blockStart, blockEnd, nextBlock, followingBlock, v13;
    u64 offset;
    unsigned i;  // src: GUESS (medium) (loop index over buckets)
    unsigned long long unk08;
    long long freeList, unk400;

    list_head = 0;
    list_tail = 0;
    offset = 0;
    i = 0;
    if (self->capacity != 0) {
        do {
            sourceSlot = (P)(*(char**)self + 8ull * i);
            if (*sourceSlot && (char*)*sourceSlot != g_BSResource_EntryDB_GetOrCreateEntry_c70d0_pEntry) {
                if (!list_tail || (newSlot = q.v28b, q.v28b == list_tail + 0x80)) {
                    newSlot = (P)q.v28a;
                    if (q.v28a)
                        q.v28a = ((Struct_140bc8920_v28a*)q.v28a)->next;
                    else
                        newSlot = (P)AllocateFromScrapHeap(&q, 0x408);
                    newSlot[0x80] = 0;
                    *q.v26 = newSlot;
                    q.v26 = (P*)(newSlot + 0x80);
                    q.v27 = newSlot;
                    firstSlot = (P)q.v29;
                    if (!q.v29)
                        firstSlot = newSlot;
                    q.v29 = (unsigned long long)firstSlot;
                }
                q.v28b = newSlot + 1;
                ++q.v30;
                *newSlot = *sourceSlot;
                offset = q.v29;
                list_tail = q.v27;
            }
            ++i;
            unk08 = self->capacity;
        } while (i < (unsigned)unk08);
        if (q.v30) {
            slotEnd = q.v28b;
            if (offset == (unsigned long long)q.v28b) {
                index = q.v28b;
                if (list_tail && (unsigned long long)q.v28b >= (unsigned long long)(list_tail + 0x80) && list_tail[0x80])
                    index = (P)list_tail[0x80];
                blockStart = 0;
            } else {
                index = 0;
                blockStart = q.v25;
                if (q.v25)
                    index = (P)offset;
            }
            if (list_tail && (unsigned long long)q.v28b >= (unsigned long long)(list_tail + 0x80) && list_tail[0x80])
                slotEnd = (P)list_tail[0x80];
            memset(*(void**)self, 0, 8 * unk08);
            while (index != slotEnd) {
                unsigned* e = (unsigned*)*index;  // src: GUESS (medium) (entry being inserted, hash key at offset 0)
                int remaining = self->capacity;
                P buckets = *(P*)self;  // src: GUESS (low)
                int mask = remaining - 1;  // src: GUESS (medium) (capacity mask)
                u64 idx = (unsigned)(remaining - 1) & *e;  // src: GUESS (medium) (probe slot)
                do {
                    if (buckets[idx]) {
                        idx = mask & (unsigned)(5 * idx + 1);
                    } else {
                        buckets[idx] = (unsigned long long)e;
                        remaining = 1;
                    }
                    --remaining;
                } while (remaining);
                ++index;
                blockEnd = blockStart + 0x80;
                if (index >= blockStart + 0x80) {
                    blockStart = (P)*blockEnd;
                    if (*blockEnd)
                        index = (P)*blockEnd;
                }
            }
            list_tail = q.v27;
            offset = q.v29;
        }
        list_head = q.v25;
    }
    for (self->removedCount = 0; q.v30; --q.v30) {
        offset += 8;
        q.v29 = offset;
        if (offset >= (unsigned long long)(list_head + 0x80)) {
            nextBlock = (P)list_head[0x80];
            if (list_head == list_tail) {
                q.v28b = 0;
                q.v29 = 0;
                q.v26 = &q.v25;
                q.v27 = 0;
            } else {
                q.v29 = list_head[0x80];
            }
            DeallocateFromScrapHeap(&q, list_head);
            list_head = nextBlock;
            q.v25 = nextBlock;
            offset = q.v29;
            list_tail = q.v27;
        }
    }
    if (list_head) {
        while (1) {
            followingBlock = (P)list_head[0x80];
            if (list_head == list_tail) {
                q.v28b = 0;
                q.v29 = 0;
                q.v26 = &q.v25;
                q.v27 = 0;
            } else {
                q.v29 = list_head[0x80];
            }
            DeallocateFromScrapHeap(&q, list_head);
            list_head = followingBlock;
            q.v25 = followingBlock;
            if (!followingBlock)
                break;
            list_tail = q.v27;
        }
    }
    q.v26 = &q.v25;
    q.v27 = 0;
    q.v28b = 0;
    q.v29 = 0;
    freeList = q.v28a;
    if (q.v28a) {
        do {
            unk400 = ((Struct_140bc8920_v21*)freeList)->next;
            DeallocateFromScrapHeap(&q, (void*)freeList);
            freeList = unk400;
            q.v28a = unk400;
        } while (unk400);
    }
}
