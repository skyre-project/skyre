// name: HashSet::RetireNode  // src: GUESS (confidence: medium) (tombstone write, deferred fallback, payload/holder release)
// sub_140514e60 -- retire a hash-set entry `node` (open-addressing table at self+0x40: slots, +0x48 capacity,
// +0x4c live, +0x50 tombstones, lock word at +0x5c). Takes the table lock (CAS 0 -> 0x80000000), checks the
// node via sub_140510650, flips its state word (+0xc) 0x40000000 -> 0x70000000, probes (idx = 5*idx+1 & mask)
// and overwrites the node's slot with the tombstone DAT_1420b3360. On any failure the node is deferred to
// sub_140514ca0(self+0x128, node, a3+1); on success the payload at +0x28 (sub_1405110c0 then a 0x28-byte
// sized delete) and the node itself (holder at +0x20 released via CAS -0x1000, 0x30 bytes) are destroyed.
#include "polymorphic_object.h"
#include "types/Struct_140514060.h"
#include "types/BGSTerrainChunk.h"
#include "mem_ref_hold_crc_array_swap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140514e60_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140514e60_holder {
    unsigned char _pad_0[0x10];
    unsigned char refCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140514e60_holder) == 0x18, "Struct_140514e60_holder layout");
}

namespace {
// Struct_140514e60_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140514e60_node {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x8];
    long unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140514e60_node) == 0x30, "Struct_140514e60_node layout");
}

namespace {
// Struct_140514e60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140514e60_self {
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
static_assert(sizeof(Struct_140514e60_self) == 0x130, "Struct_140514e60_self layout");
}

extern "C" char DAT_1420b3360[];
extern "C" bool BGSBtrDB_DBTraits_IsReleasable(void* a, void* b);  // 140510650
extern "C" void BSResource_EntryQueue_Push_14ca0(void* q, void* node, unsigned int n);  // 140514ca0
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c

extern "C" void sub_140514e60(Struct_140514e60_self* self, Struct_140514060* node /* src: GUESS (medium) (hash-set entry being retired) */, int depth /* src: GUESS (low) (passed on as a3+1 to the deferred path) */) {
    int state;  // src: GUESS (medium) (0 = done, 2 = checked, 3 = slot probing)
    if (_InterlockedCompareExchange((volatile long*)&self->lock, 0x80000000, 0) != 0) goto fallback;
    state = 2;
    if (BGSBtrDB_DBTraits_IsReleasable(node, &node->terrainChunk) &&
        _InterlockedCompareExchange((volatile long*)&node->stateAndRefCount, 0x70000000, 0x40000000) == 0x40000000) {
        int cap = self->capacity;  // src: GUESS (medium) (probe budget)
        char** tbl = (char**)self->table;  // src: GUESS (medium) (open-addressing slot array)
        int mask = cap - 1;  // src: GUESS (high) (power-of-two mask)
        unsigned idx = (unsigned)mask & node->unk00;  // src: GUESS (medium) (probe start index from node hash)
        state = 3;
        while (tbl[idx] != (char*)node) {
            idx = (unsigned)mask & (5 * idx + 1);
            if (!--cap) goto done;
        }
        tbl[idx] = g_BSResource_EntryDB_FindOrCreateEntry_12f80_pEntry;
        ++self->freeCount;
        --self->entryCount;
        state = 0;
    done:
        _mm_mfence();
    }
    self->lock = 0;  // release table lock
    if (state &&
        (state != 3 || _InterlockedCompareExchange((volatile long*)&node->stateAndRefCount, 0x70000000, 0x40000000) != 0x40000000)) {
    fallback:
        BSResource_EntryQueue_Push_14ca0(&self->pendingQueue, node, depth + 1);
    } else {
        BGSTerrainChunk* payload = (BGSTerrainChunk*)node->terrainChunk;  // src: GUESS (medium) (0x28-byte owned object)
        if (payload) {
            payload->Dtor();
            operator_delete_sized(payload, 0x28);
        }
        node->terrainChunk = 0;
        if (node) {
            Struct_140514e60_holder* holder = (Struct_140514e60_holder*)node->stream;  // src: GUESS (medium) (refcounted holder, released via CAS -0x1000)
            if (holder) {
                long o = *(volatile long*)&holder->refCount;  // src: GUESS (low) (current refcount word for CAS loop)
                long p;  // src: GUESS (low) (expected value for CAS loop)
                long nv;  // src: GUESS (low) (new refcount word)
                do {
                    p = o;
                    nv = p - 0x1000;
                    o = _InterlockedCompareExchange((volatile long*)&holder->refCount, nv, p);
                } while (o != p);
                if ((nv & 0xfffff000) == 0) ((PolymorphicObject*)holder)->DeletingDtor(1);
            }
            operator_delete_sized(node, 0x30);
        }
    }
}
