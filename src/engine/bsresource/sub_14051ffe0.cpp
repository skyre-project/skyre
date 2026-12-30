// name: BSTScatterTable::RemoveConcurrent  // src: GUESS (confidence: medium) (Lock-word CAS, tombstone overwrite with 5*idx+1 probing, and deferred-queue fallback on failure)
// sub_14051ffe0 -- retire a hash-set entry `node` (open-addressing table at self+0x40: slots, +0x48 capacity,
// +0x4c live, +0x50 tombstones, lock word at +0x5c). Takes the table lock (CAS 0 -> 0x80000000), checks the
// node via sub_14051d570, flips its state word (+0xc) 0x40000000 -> 0x70000000, probes (idx = 5*idx+1 & mask)
// and overwrites the node's slot with the tombstone DAT_1420b3490. On any failure the node is deferred to
// sub_14051fe80(self+0x128, node, a3+0xf); on success the payload at +0x28 (sub_14051cf40 then a 8-byte
// sized delete) and the node itself (holder at +0x20 released via CAS -0x1000, 0x30 bytes) are destroyed.
#include "mem_ref_hold_crc_array_swap.h"
#include "polymorphic_object.h"
#include "global_names.h"  // global names

namespace {
// Struct_14051ffe0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051ffe0_holder {
    unsigned char _pad_0[0x10];
    unsigned char refCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14051ffe0_holder) == 0x18, "Struct_14051ffe0_holder layout");
}

// Opaque_14051ffe0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14051ffe0_payload;

namespace {
// Struct_14051ffe0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051ffe0_node {
    unsigned int keyHash;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
    unsigned char state[0x14];          // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* stream;                        // 20  src: GUESS (low)
    void* resource;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14051ffe0_node) == 0x30, "Struct_14051ffe0_node layout");
}

namespace {
// Struct_14051ffe0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051ffe0_self {
    unsigned char _pad_0[0x40];
    void* slots;                        // 40  src: GUESS (low)
    int capacity;                          // 48  src: GUESS (low)
    int freeCount;                          // 4C  src: GUESS (medium)
    int entryCount;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0x8];
    int lock;  // 5C  src: GUESS (medium)
    unsigned char _pad_60[0xC8];
    unsigned char pendingQueue[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14051ffe0_self) == 0x130, "Struct_14051ffe0_self layout");
}

extern "C" char DAT_1420b3490[];
extern "C" bool ReturnTrue_1d570(void* entry /* src: GUESS (low) */, void* key /* src: GUESS (low) */);  // 14051d570
extern "C" void BSResource_EntryBucketQueue_Push(void* q /* src: GUESS (low) */, void* node /* src: GUESS (low) */, unsigned int n /* src: GUESS (low) */);  // 14051fe80
extern "C" void BGSTerrainVisibilityData_dtor(void* p /* src: GUESS (low) */);  // 14051cf40
extern "C" void operator_delete_sized(void* p /* src: GUESS (low) */, unsigned long long sz /* src: GUESS (low) */);  // 1415a743c

extern "C" void sub_14051ffe0(Struct_14051ffe0_self* self, Struct_14051ffe0_node* node, int deferArg /* src: GUESS (low) */) {
    int state;  // src: GUESS (medium) (0 = retired, 2 = checked, 3 = state flipped)
    if (_InterlockedCompareExchange((volatile long*)&self->lock, 0x80000000, 0) != 0) goto fallback;
    state = 2;
    if (ReturnTrue_1d570(node, &node->resource) &&
        _InterlockedCompareExchange((volatile long*)&node->state, 0x70000000, 0x40000000) == 0x40000000) {
        int capacity = self->capacity;  // src: GUESS (high)
        char** slots = (char**)self->slots;  // src: GUESS (high)
        int mask = capacity - 1;  // src: GUESS (high)
        unsigned idx = (unsigned)mask & node->keyHash;  // src: GUESS (medium)
        state = 3;
        while (slots[idx] != (char*)node) {
            idx = (unsigned)mask & (5 * idx + 1);
            if (!--capacity) goto done;
        }
        slots[idx] = g_BSResource_GetOrCreateEntry_pNode;
        ++self->freeCount;
        --self->entryCount;
        state = 0;
    done:
        _mm_mfence();
    }
    self->lock = 0;
    if (state &&
        (state != 3 || _InterlockedCompareExchange((volatile long*)&node->state, 0x70000000, 0x40000000) != 0x40000000)) {
    fallback:
        BSResource_EntryBucketQueue_Push(&self->pendingQueue, node, deferArg + 0xf);
    } else {
        Opaque_14051ffe0_payload* payload = (Opaque_14051ffe0_payload*)node->resource;  // src: GUESS (medium)
        if (payload) {
            BGSTerrainVisibilityData_dtor(payload);
            operator_delete_sized(payload, 8);
        }
        node->resource = 0;
        if (node) {
            Struct_14051ffe0_holder* holder = (Struct_14051ffe0_holder*)node->stream;  // src: GUESS (medium)
            if (holder) {
                long old = *(volatile long*)&holder->refCount;  // src: GUESS (medium) (refcount word)
                long expected;  // src: GUESS (medium)
                long newVal;  // src: GUESS (medium)
                do {
                    expected = old;
                    newVal = expected - 0x1000;
                    old = _InterlockedCompareExchange((volatile long*)&holder->refCount, newVal, expected);
                } while (old != expected);
                if ((newVal & 0xfffff000) == 0) ((PolymorphicObject*)holder)->DeletingDtor(1);
            }
            operator_delete_sized(node, 0x30);
        }
    }
}
