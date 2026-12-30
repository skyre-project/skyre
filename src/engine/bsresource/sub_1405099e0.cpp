// name: BSTScatterTable::TryRemoveNode  // src: GUESS (confidence: medium) (lock-word CAS, tombstone overwrite, 5*idx+1 probing, deferred retry queue on failure)
// sub_1405099e0 -- try to retire a hash-set entry `node` (open-addressing table at self+0x40: data ptr,
// +0x48 capacity, +0x4c live, +0x50 tombstones, lock word at +0x5c). Takes the table lock (CAS 0 -> 0x80000000),
// checks the node via sub_140504ac0, flips its state word (+0xc) 0x40000000 -> 0x70000000, probes (idx =
// 5*idx+1 & mask) for the node's slot and overwrites it with the tombstone DAT_1420b3328. If anything fails
// the node is deferred to sub_140509820(self+0x128, node, a3+1); on success the node's payload (+0x28, 0x18
// bytes with a smart pointer at +8) and the node itself (0x30 bytes, holder at +0x20) are destroyed.
#include "types/BSResource__StreamBase.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "mem_ref_hold_crc_array_swap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405099e0_NodeT_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405099e0_NodeT_b {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1405099e0_NodeT_b) == 0x28, "Struct_1405099e0_NodeT_b layout");
}

namespace {
// Struct_1405099e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405099e0_node {
    unsigned int keyHash;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
    unsigned char state[0x1C];          // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* resource;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1405099e0_node) == 0x30, "Struct_1405099e0_node layout");
}

namespace {
// Struct_1405099e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405099e0_self {
    unsigned char _pad_0[0x40];
    void* table;                        // 40  src: GUESS (low)
    int capacity;                          // 48  src: GUESS (low)
    int freeCount;                          // 4C  src: GUESS (medium)
    int entryCount;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0x8];
    int lock;  // 5C  src: GUESS (medium)
    unsigned char _pad_60[0xC8];
    unsigned char pendingQueue[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405099e0_self) == 0x130, "Struct_1405099e0_self layout");
}

extern "C" char DAT_1420b3328[];
extern "C" bool ReturnTrue_04ac0(void* a, void* b);  // 140504ac0
extern "C" void BSResource_EntryQueue_Push(void* q, void* node, unsigned int n);  // 140509820
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c

namespace {
struct SP {
    char* p;
    ~SP() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) ((NiRefObject*)p)->DeleteThis();
    }
};
struct Inner {
    void* pad;
    SP m;
    void* pad2;
    ~Inner() {
        char* o = m.p;
        if (o) {
            m.p = 0;
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1) ((NiRefObject*)o)->DeleteThis();
        }
    }
    static void operator delete(void* p, size_t sz) noexcept { operator_delete_sized(p, sz); }
};
struct NodeT {
    char b[0x30];
    ~NodeT() {
        BSResource__StreamBase* h = (BSResource__StreamBase*)((Struct_1405099e0_NodeT_b*)b)->unk20;
        if (h) {
            long o = h->flags;
            long p;
            long nv;
            do {
                p = o;
                nv = p - 0x1000;
                o = _InterlockedCompareExchange((volatile long*)&h->flags, nv, p);
            } while (o != p);
            if ((nv & 0xfffff000) == 0) ((PolymorphicObject*)h)->DeletingDtor(1);
        }
    }
    static void operator delete(void* p, size_t sz) noexcept { operator_delete_sized(p, sz); }
};
}

extern "C" void sub_1405099e0(Struct_1405099e0_self* self, Struct_1405099e0_node* node, int depth /* src: GUESS (low) */) {
    int state;  // src: GUESS (medium) -- 2 = lock taken, 3 = node flag flipped, 0 = removed
    if (_InterlockedCompareExchange((volatile long*)&self->lock, 0x80000000, 0) != 0) goto fallback;
    {
        state = 2;
        if (ReturnTrue_04ac0(node, &node->resource) &&
            _InterlockedCompareExchange((volatile long*)&node->state, 0x70000000, 0x40000000) == 0x40000000) {
            int cap = self->capacity;
            int mask = cap - 1;
            unsigned idx = (unsigned)mask & node->keyHash;
            state = 3;
            char** tbl = (char**)self->table;
            while (tbl[idx] != (char*)node) {
                idx = (unsigned)mask & (5 * idx + 1);
                if (!--cap) goto done;
            }
            tbl[idx] = g_BSResource_EntryDB_GetOrCreateEntry_074e0_pNode;
            ++self->freeCount;
            --self->entryCount;
            state = 0;
        done:
            _mm_mfence();
        }
        self->lock = 0;  // release table lock
        if (state &&
            (state != 3 || _InterlockedCompareExchange((volatile long*)&node->state, 0x70000000, 0x40000000) != 0x40000000)) {
        fallback:
            // Could not retire now; defer the node to the retry queue.
            BSResource_EntryQueue_Push(&self->pendingQueue, node, depth + 1);
        } else {
            Inner* in = (Inner*)node->resource;
            if (in) delete in;
            node->resource = 0;
            if (node) delete (NodeT*)node;
        }
    }
}
