// name: BSResource::EntryDB::RemoveEntry  // src: GUESS (confidence: medium) (takes cache lock, probes hash table at +0x40 to clear the node, else defers to recycler, then delete)
// sub_140664eb0 -- retire cache node from hash table at a1+0x40 or return it to recycler at a1+0x128
#include "types/BSResource__StreamBase.h"
#include "polymorphic_object.h"
#include "types/Struct_140508860.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140664eb0_cache: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140664eb0_cache {
    unsigned char _pad_0[0x40];
    void* table;                        // 40  src: GUESS (low)
    unsigned int capacity;                 // 48  src: GUESS (low)
    unsigned int tombstoneCount;                 // 4C  src: GUESS (medium)
    unsigned int count;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x8];
    unsigned int lock;  // 5C  src: GUESS (medium)
    unsigned char _pad_60[0xC8];
    unsigned char releaseQueue[0x1];  // 128 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140664eb0_cache) == 0x130, "Struct_140664eb0_cache layout");
}

extern "C" void BSResource_EntryBucketQueue_Push_64e40(void* base, void* node, unsigned int idx);  // 140664e40: BSResource_AppendToStripedList
extern "C" void BSTSmartPointerRelease(void* slot);  // 140fd5d50: BSTSmartPointerRelease
extern "C" bool sub_140fd5dd0(void* self, void* ref);
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c
extern "C" char DAT_1420b6390[];

typedef volatile long VL;

namespace {
struct Rel20 {
    char* p;
    __forceinline ~Rel20() {
        BSResource__StreamBase* c = (BSResource__StreamBase*)p;
        if (c) {
            int v = c->flags;
            int nv;
            for (;;) {
                int s = v;
                nv = v - 0x1000;
                v = _InterlockedCompareExchange((VL*)&c->flags, nv, v);
                if (v == s) break;
            }
            if ((nv & 0xFFFFF000) == 0) ((PolymorphicObject*)c)->DeletingDtor(1);
        }
    }
};
struct Rel28 {
    char* p;
    __forceinline ~Rel28() {
        char* c = p;
        if (c && _InterlockedExchangeAdd((VL*)&((NiRefObject*)c)->_refCount, -1) == 1)
            ((NiRefObject*)c)->DeleteThis();
    }
};
struct Node {
    char pad[0x20];
    Rel20 m20;
    Rel28 m28;
    __forceinline ~Node() {}
    static void operator delete(void* p, size_t n) { operator_delete_sized(p, n); }
};
}

// cache: owner with hash table at +0x40 and recycler at +0x128; node: entry being retired
extern "C" void sub_140664eb0(Struct_140664eb0_cache* cache /* src: GUESS (medium) */,
                              Struct_140508860* node /* src: GUESS (medium) */,
                              int idx /* src: GUESS (low) */) {
    // Bail to the recycler path if the cache's lock word at +0x5C is already held
    if (_InterlockedCompareExchange((VL*)&cache->lock, 0x80000000, 0) != 0) {
        BSResource_EntryBucketQueue_Push_64e40(&cache->releaseQueue, node, idx + 0x1F);
        return;
    }
    int state = 2;  // src: GUESS (medium)
    if (sub_140fd5dd0(node, &node->texture) &&
        _InterlockedCompareExchange((VL*)&node->stateAndRefCount, 0x70000000, 0x40000000) == 0x40000000) {
        unsigned cap = cache->capacity;  // src: GUESS (medium)
        unsigned mask = cap - 1;  // src: GUESS (medium)
        unsigned h = node->unk00 & mask;  // src: GUESS (medium)
        state = 3;
        long long* tbl = (long long*)cache->table;  // src: GUESS (medium)
        // Probe sequence: h = (5*h + 1) & mask, bounded by the table size
        while (tbl[h] != (long long)node) {
            h = mask & (5 * h + 1);
            if (!--cap) goto done;
        }
        tbl[h] = (long long)BSResource_QTombstone_deadbeef;
        ++cache->tombstoneCount;
        --cache->count;
        state = 0;
    done:
        _mm_mfence();
    }
    cache->lock = 0;
    if (state) {
        if (state != 3 || !sub_140fd5dd0(node, &node->texture) ||
            _InterlockedCompareExchange((VL*)&node->stateAndRefCount, 0x70000000, 0x40000000) != 0x40000000) {
            BSResource_EntryBucketQueue_Push_64e40(&cache->releaseQueue, node, idx + 0x1F);
            return;
        }
    }
    BSTSmartPointerRelease(&node->texture);
    delete (Node*)node;
}
