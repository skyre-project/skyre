// name: BSResourceCache::RemoveEntry  // src: GUESS (confidence: medium) (lock-guarded tombstone removal from open-addressing table at self+0x40, deferred retry, then payload)
// sub_14050f770 -- retire a hash-set entry `node` (open-addressing table at self+0x40: slots, +0x48 capacity,
// +0x4c live, +0x50 tombstones, lock word at +0x5c). Takes the table lock (CAS 0 -> 0x80000000), checks the
// node via sub_14050a8a0, flips its state word (+0xc) 0x40000000 -> 0x70000000, probes (idx = 5*idx+1 & mask)
// and overwrites the node's slot with the tombstone DAT_1420b3350. On failure the node is deferred to
// sub_14050f110(self+0x128, node, a3+1); on success the 0x88-byte payload at +0x28 (two member dtors, then a
// BSTArray-style base teardown) and the node itself (holder at +0x20, 0x30 bytes) are destroyed.
#include "polymorphic_object.h"
#include "mem_ref_hold_crc_array_swap.h"
#include "global_names.h"  // global names

namespace {
// Struct_14050f770_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050f770_h {
    unsigned char _pad_0[0x10];
    unsigned char refCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14050f770_h) == 0x18, "Struct_14050f770_h layout");
}

namespace {
// Struct_14050f770_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050f770_node {
    unsigned int keyHash;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
    long state;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* stream;                        // 20  src: GUESS (low)
    void* resource;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14050f770_node) == 0x30, "Struct_14050f770_node layout");
}

namespace {
// Struct_14050f770_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050f770_self {
    unsigned char _pad_0[0x40];
    void* table;                        // 40  src: GUESS (low)
    int capacity;                          // 48  src: GUESS (low)
    int freeCount;                          // 4C  src: GUESS (medium)
    int entryCount;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0x8];
    int lock;  // 5C  src: GUESS (medium)
    unsigned char _pad_60[0xC8];
    unsigned char pendingQueue[0x1];  // 128 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050f770_self) == 0x130, "Struct_14050f770_self layout");
}

extern "C" char DAT_1420b3350[];
extern "C" bool ReturnTrue_0a8a0(void* a, void* b);  // 14050a8a0
extern "C" void BSResource_PushDeferredRelease(void* q, void* node, unsigned int n);  // 14050f110
extern "C" void BSResourceEntryArray_Clear_0d310(void* p);  // 14050d310
extern "C" void BSResource_EntryArray_Clear_0d250(void* p);  // 14050d250
extern "C" void BSTArrayHeapAllocator_Deallocate(void* p);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c

namespace {
struct Base {
    char b[0x20];
    ~Base() {
        if (*(void**)b) {
            BSTArrayHeapAllocator_Deallocate(this);
            *(unsigned*)(b + 0x10) = 0;
        }
        BSTArrayBase_dtor_e0ca0(b + 0x10);
        BSTArrayHeapAllocator_dtor(this);
    }
};
struct M20 {
    char b[0x30];
    ~M20() { BSResource_EntryArray_Clear_0d250(b); }
};
struct M50 {
    char b[0x38];
    ~M50() { BSResourceEntryArray_Clear_0d310(b); }
};
struct Inner : Base {
    M20 m20;
    M50 m50;
    static void operator delete(void* p, size_t sz) noexcept { operator_delete_sized(p, sz); }
};
}

extern "C" void sub_14050f770(Struct_14050f770_self* self, Struct_14050f770_node* node /* src: GUESS (medium) */, int retryDepth /* src: GUESS (medium) */) {
    int state;  // src: GUESS (medium)
    if (_InterlockedCompareExchange((volatile long*)&self->lock, 0x80000000, 0) != 0) goto fallback;
    state = 2;
    if (ReturnTrue_0a8a0(node, &node->resource) &&
        _InterlockedCompareExchange(&node->state, 0x70000000, 0x40000000) == 0x40000000) {
        int cap = self->capacity;  // src: GUESS (medium)
        int mask = cap - 1;  // src: GUESS (medium)
        unsigned idx = (unsigned)mask & node->keyHash;  // src: GUESS (medium)
        state = 3;
        char** tbl = (char**)self->table;  // src: GUESS (high)
        while (tbl[idx] != (char*)node) {
            idx = (unsigned)mask & (5 * idx + 1);
            if (!--cap) goto done;
        }
        tbl[idx] = g_BSResource_EntryDB_FindOrInsertEntry_pEntry;
        ++self->freeCount;
        --self->entryCount;
        state = 0;
    done:
        _mm_mfence();
    }
    self->lock = 0;
    if (state &&
        (state != 3 || _InterlockedCompareExchange(&node->state, 0x70000000, 0x40000000) != 0x40000000)) {
    fallback:
        BSResource_PushDeferredRelease(&self->pendingQueue, node, retryDepth + 1);
    } else {
        Inner* in = (Inner*)node->resource;  // src: GUESS (low)
        if (in) delete in;
        node->resource = 0;
        if (node) {
            Struct_14050f770_h* h = (Struct_14050f770_h*)node->stream;  // src: GUESS (medium)
            if (h) {
                long o = *(volatile long*)&h->refCount;  // src: GUESS (medium)
                long p;  // src: GUESS (medium)
                long nv;  // src: GUESS (medium)
                do {
                    p = o;
                    nv = p - 0x1000;
                    o = _InterlockedCompareExchange((volatile long*)&h->refCount, nv, p);
                } while (o != p);
                if ((nv & 0xfffff000) == 0) ((PolymorphicObject*)h)->DeletingDtor(1);
            }
            operator_delete_sized(node, 0x30);
        }
    }
}
