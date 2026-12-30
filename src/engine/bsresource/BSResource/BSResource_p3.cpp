// BSResource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSResource.cpp.
#include "types/BSResource.h"
#include "types/Struct_140427d10.h"
#include <intrin.h>
#include "skd_ints.h"
#include "types/BSResourceCacheSlot.h"
#include "types/Struct_140514060.h"
#include "polymorphic_object.h"
#include "field_mem_alloc.h"
#include <new>
#include "archive_index_key12.h"
#include "types/Struct_140ec8d00.h"
#include "types/BPlusTreeCursorState.h"
#include "types/Struct_140ec9c20.h"
#include "types/Struct_14020bed0.h"
#include "global_names.h"  // global names

namespace {
// Struct_14050e440_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14050e440_self_h {
    unsigned char _pad_0[0x128];
    unsigned char lanes[0x8];  // 128  src: GUESS (medium)
};
}

namespace {
// Struct_14051f400_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14051f400_self_h {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128
};
}

namespace {
// Struct_14050e440_self_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14050e440_self_el {
    int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char head[0x8];           // 08  src: GUESS (medium)
    unsigned char tail[0x8];           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14051f400_self_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14051f400_self_el {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];           // 08
    unsigned char unk10[0x8];           // 10
};
}
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" unsigned long _tls_index;
extern "C" char DAT_14331b50c;
extern "C" void sub_14042d8f0(void*, void*);
extern "C" void BSQueuedResourceCollection_ProcessDeferredJobs(void*, int);  // 140ecd910
namespace {
// Struct_1404306a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404306a0_self {
    unsigned char _pad_0[0xD0];
    unsigned char jobQueue[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404306a0_self) == 0xD8, "Struct_1404306a0_self layout");
}
namespace {
// Struct_1404306a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404306a0_unk00 {
    unsigned char _pad_0[0x888];
    void* unk888;  // 888
};
static_assert(sizeof(Struct_1404306a0_unk00) == 0x890, "Struct_1404306a0_unk00 layout");
}
namespace {
// Struct_1404306a0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404306a0_tlsSlot {
    Struct_1404306a0_unk00* tlsBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404306a0_tlsSlot) == 0x8, "Struct_1404306a0_tlsSlot layout");
}
namespace {
// Struct_14050e440_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050e440_head {
    unsigned char _pad_0[0x18];
    long long stripeHead;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14050e440_head) == 0x20, "Struct_14050e440_head layout");
}
extern "C" void BSResourceCache_RemoveEntry(void* self /* src: GUESS (high) */, void* node /* src: GUESS (high) */, int idx /* src: GUESS (high) */);  // 14050f770
struct BSResourceCacheSlot;
struct NiRefObject;
namespace {
// Struct_140514a30_queue_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140514a30_queue_2 {
    unsigned char _pad_0[0x128];
    unsigned char pendingQueue[0x40];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char nodePool[0x8];          // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140514a30_queue_2) == 0x170, "Struct_140514a30_queue_2 layout");
}
namespace {
// Struct_140514a30_pool: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140514a30_pool {
    unsigned char _pad_0[0x5000];
    unsigned char freeRing[0x1000];      // 5000  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int freeCursor;                        // 6000  src: GUESS (medium)
};
static_assert(sizeof(Struct_140514a30_pool) == 0x6004, "Struct_140514a30_pool layout");
}
namespace {
// Struct_140514a30_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140514a30_slot {
    unsigned char _pad_0[0x5000];
    long long freeNode;  // 5000  src: GUESS (medium)
};
static_assert(sizeof(Struct_140514a30_slot) == 0x5008, "Struct_140514a30_slot layout");
}
namespace {
// Struct_140514a30_queue: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140514a30_queue {
    unsigned char _pad_0[0x158];
    unsigned int unk158;  // 158
};
static_assert(sizeof(Struct_140514a30_queue) == 0x15C, "Struct_140514a30_queue layout");
}
namespace {
// Struct_140514a30_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140514a30_node {
    unsigned char _pad_0[0x10];
    char* firstRef;                        // 10  src: GUESS (low)
    char* secondRef;                        // 18  src: GUESS (low)
    unsigned char name[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140514a30_node) == 0x28, "Struct_140514a30_node layout");
}
extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20
extern "C" void BSResource_EntryQueue_Push_14ca0(void* base, void* val, unsigned int count);  // 140514ca0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned int BSResource_AcquireAndProcessHeldObject(void* a1, void* a2, void* a3, BSResourceCacheSlot* a4, int a5);  // 1405148a0
extern "C" long long BSResource_ClaimTableSlot(void* pool, BSResourceCacheSlot* node);  // 140513730
namespace {
// Struct_14051f400_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051f400_h {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_14051f400_h) == 0x20, "Struct_14051f400_h layout");
}
extern "C" void BSTScatterTable_RemoveConcurrent(void* self, void* node, int idx);  // 14051ffe0
struct BSResource__CacheDrive__Op;
// Opaque_140ec63e0_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec63e0_slot;
extern "C" char vtbl_141a43e38[];
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" BSResource__CacheDrive__Op* BSResource_CacheDrive_Op_ctor(BSResource__CacheDrive__Op*, void*, void*);  // 140ed83e0
extern "C" void BSResource_ReleaseArchiveReaderRef(void*);  // 140660810
// 140660810
namespace {
struct FStr {
    void* p;
    FStr(const char* s) { BSFixedString_ctor_b0f90(this, s); }
    ~FStr() { BSFixedString_Release(this); }
};
struct HandleRef {
    char* p;
    HandleRef(char* h) : p(h) {
        if (h) _InterlockedIncrement((volatile long*)h);
    }
    ~HandleRef() { BSResource_ReleaseArchiveReaderRef(this); }
};
struct Op {
    char d[0x60];
    static void* operator new(size_t) { return MMAlloc(0x60); }
    static void* operator new(size_t, void* p) { return p; }
    Op(HandleRef href, const char* name) {
        char* h = href.p;
        if (!name) name = F_(const char*, h, 8);
        {
            FStr s(name);
            BSResource_CacheDrive_Op_ctor((BSResource__CacheDrive__Op*)this, &s, F_(char*, F_(char*, h, 0x18), 0x18));
        }
        *(void**)this = vtbl_141a43e38;
        F_(unsigned long long, this, 0x48) = F_(unsigned, F_(char*, F_(char*, h, 0x18), 8), 8);
        F_(long long, this, 0x50) = 0;
        F_(char*, this, 0x58) = h;
        _InterlockedIncrement((volatile long*)h);
    }
};
// Swap a ref-counted op into *slot: retain the new one, release the old one.
static __forceinline void Assign(char** slot /* src: GUESS (high) */, char* value /* src: GUESS (medium) */) {
    char* old = *slot;  // src: GUESS (medium)
    if (value != old) {
        if (value) _InterlockedIncrement((volatile long*)(value + 8));
        *slot = value;
        if (old && _InterlockedExchangeAdd((volatile long*)(old + 8), -1) == 1)
            ((PolymorphicObject*)old)->DeletingDtor(1);
    }
}
}
namespace {
// Struct_140ec7f70_Index_firstSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ec7f70_Index_firstSlot {
    unsigned char _pad_0[0x3FC];
    unsigned int unk3FC;  // 3FC
};
static_assert(sizeof(Struct_140ec7f70_Index_firstSlot) == 0x400, "Struct_140ec7f70_Index_firstSlot layout");
}
extern "C" char DAT_14331b4d0[];
extern "C" unsigned int* BSReadWriteLock_ctor(void*);  // 140ce3230
extern "C" char* ReturnArgument_d75f0(void*, int);  // 140ed75f0
extern "C" void EmptyFunction_d7600(void*);  // 140ed7600
extern "C" bool BSResource_AllocIndexNode(void*, void*, void*, void*);  // 140ed7610
// 140ed7610
namespace {
struct Table {
    char d[8];
    __forceinline Table() { ReturnArgument_d75f0(this, 0x8c); }
    ~Table() { EmptyFunction_d7600(this); }
};
struct Index {
    char lock[8];
    Table tbl;
    void* self_tbl;                     // +0x10
    void* slots;                        // +0x18
    void* cursor;                       // +0x20
    unsigned long long cnt;             // +0x28
    __forceinline Index() {
        BSReadWriteLock_ctor(this);
        new (&tbl) Table();
        self_tbl = &tbl;
        slots = 0;
        cursor = 0;
        cnt = 0;
        void* firstSlot = 0;  // src: GUESS (medium) slot returned by table init
        int firstFlag = 0;  // src: GUESS (medium) "first" flag set by table init
        unsigned char initResult = BSResource_AllocIndexNode(&tbl, &firstSlot, &cursor, &firstFlag);  // src: GUESS (medium) init return value
        slots = firstSlot;
        if (firstFlag) ((Struct_140ec7f70_Index_firstSlot*)firstSlot)->unk3FC = 0x80000000u;
        ((unsigned*)&cnt)[1] += initResult;
    }
};
}
namespace {
// Struct_140ec89c0_DAT_14331b4c0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ec89c0_DAT_14331b4c0 {
    unsigned char _pad_0[0x10];
    unsigned char tree[0x1C];          // 10  src: GUESS (medium)
    int treeDepth;                          // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec89c0_DAT_14331b4c0) == 0x30, "Struct_140ec89c0_DAT_14331b4c0 layout");
}
struct BPlusTreeCursorState;
namespace {
// Struct_140ec89c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec89c0_node {
    unsigned char _pad_0[0x3FC];
    unsigned int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec89c0_node) == 0x400, "Struct_140ec89c0_node layout");
}
extern "C" unsigned char BSResource_BPlusTree_FindWithCursor(void*, BPlusTreeCursorState*, void*);  // 140ecb020
extern "C" void BSResource_CreateEntryStream(BPlusTreeCursorState*, void*, void*, void*);  // 140ec87d0
namespace {
// Struct_140fcb160_self_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fcb160_self_el {
    unsigned char bucket[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140fcb160_self_el) == 0x18, "Struct_140fcb160_self_el layout");
}
namespace {
// Struct_140fcb160_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fcb160_node {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140fcb160_node) == 0x20, "Struct_140fcb160_node layout");
}
// Opaque_140fcb160_batchHead: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fcb160_batchHead;
namespace {
// Struct_140fcb160_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fcb160_slot {
    unsigned char _pad_0[0x60];
    int lock;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
    unsigned char head[0x8];           // 68  src: GUESS (medium)
    void* tail;                        // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fcb160_slot) == 0x78, "Struct_140fcb160_slot layout");
}
extern "C" void MergeSortLinkedListByKey_ca080(void*, void*, void*);  // 140fca080
extern "C" unsigned long long BSResource_EntryDB_ReleaseEntry_0c050(void*, void*);  // 14020c050
// 14020c050
namespace {
static __forceinline void Lock(volatile long* spinFlag /* src: GUESS (medium) slot spin flag */) {
    while (_InterlockedCompareExchange(spinFlag, 1, 0) != 0) Sleep(0);
    _mm_mfence();
}
}

// sub_1404306a0  name: BSResource::WaitForEntryState  // src: GUESS (confidence: medium) (loops on state bits 28..30 of *ppState, yielding via Sleep and ProcessDeferredJobs until a terminal )
// sub_1404306a0 -- wait until the object's state field (bits 28..30) reaches a terminal value, helping/yielding in between
// static
unsigned long long BSResource::WaitForEntryState(void* self__p, Struct_140427d10* ppState /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1404306a0);
    Struct_1404306a0_self* self /* src: GUESS (medium) */ = (Struct_1404306a0_self*)self__p;
    if (ppState->entry == nullptr) return 1;
    volatile unsigned state = *(unsigned*)((long long)ppState->entry + 0xc) & 0x70000000;  // src: GUESS (medium)
    unsigned spinCount = 0;  // src: GUESS (medium)
    int retryCount = 8;  // src: GUESS (medium)
    Struct_1404306a0_tlsSlot* tlsSlot = (Struct_1404306a0_tlsSlot*)(__readgsqword(0x58) + (unsigned long long)_tls_index * 8);  // src: GUESS (low)
    for (;;) {
        if (state == 0) return 1;
        if (((state + 0xd0000000u) & 0xefffffffu) == 0) return 0;
        if (state == 0x50000000) return 1;
        if (retryCount == 0) {
            sub_14042d8f0(&self->jobQueue, ppState->entry);
            state = *(unsigned*)((long long)ppState->entry + 0xc) & 0x70000000;
            continue;
        }
        if (flag != 0 || BSResource_IEntryDB_bPrimaryLoadingThreadActive == 0) {
            BSQueuedResourceCollection_ProcessDeferredJobs(self, 0);
            retryCount = retryCount - 1;
            state = *(unsigned*)((long long)ppState->entry + 0xc) & 0x70000000;
            continue;
        }
        if (((char (*)())(tlsSlot->tlsBlock->unk888))()) {
            state = *(unsigned*)((long long)ppState->entry + 0xc) & 0x70000000;
            continue;
        }
        if (spinCount < 10000) {
            spinCount = spinCount + 1;
            Sleep(0);
        } else {
            Sleep(1);
        }
        state = *(unsigned*)((long long)ppState->entry + 0xc) & 0x70000000;
    }
}

// sub_14050e440  name: BSResource::DrainStripedQueue  // src: GUESS (confidence: medium) (CAS-rotates stripe index at +0x158, spin-locks per-stripe list, pops nodes until empty, passes each )
// sub_14050e440 - drain one stripe of a striped, spin-locked work queue.
// Atomically advances the rotating stripe index at +0x158 (CAS loop), then
// repeatedly takes the stripe's lock word (+0x128 + 0x18*idx, Sleep(0) while
// contended), pops the head node (next link at node+0x18, fixing the tail
// pointer at +0x138 when the list empties), drops the lock and hands the node
// to sub_14050f770(this, node, idx) until the stripe is empty. Returns 0.
// static
char BSResource::DrainStripedQueue(char* self) {
    SKD_FN(14050e440);
    volatile unsigned* stripeIndexPtr = (volatile unsigned*)(self + 0x158);  // src: GUESS (high) (offset +0x158 is the rotating index)
    unsigned stripe;  // src: GUESS (high) (CAS-loop result, used as stripe index)
    _m_prefetchw(stripeIndexPtr);
    do {
        stripe = *stripeIndexPtr;
    } while (stripe != (unsigned)_InterlockedCompareExchange((volatile long*)stripeIndexPtr, (stripe - 1) & 1, stripe));

    Struct_14050e440_head* node = 0;  // src: GUESS (high) (node popped from the stripe list)
    s64* stripeHead = (s64*)&((Struct_14050e440_self_el*)((Struct_14050e440_self_h*)self)->lanes)[stripe].head[0];  // src: GUESS (medium) (list head per stripe)
    char hasNode;  // src: GUESS (high) (1 when a node was popped, 0 when empty)
    for (;;) {
        while (_InterlockedCompareExchange((volatile long*)&((Struct_14050e440_self_el*)((Struct_14050e440_self_h*)self)->lanes)[stripe], 1, 0))
            Sleep(0);
        _mm_mfence();
        Struct_14050e440_head* head = (Struct_14050e440_head*)(*stripeHead);  // src: GUESS (medium) (popped list head)
        if (head) {
            node = head;
            *stripeHead = head->stripeHead;
            hasNode = 1;
            head->stripeHead = 0;
            if (!*stripeHead)
                *(long long**)&((Struct_14050e440_self_el*)((Struct_14050e440_self_h*)self)->lanes)[stripe].tail[0] = stripeHead;
        } else {
            hasNode = 0;
        }
        *(volatile long*)&((Struct_14050e440_self_el*)((Struct_14050e440_self_h*)self)->lanes)[stripe].lock = 0;
        _mm_mfence();
        if (!hasNode)
            break;
        BSResourceCache_RemoveEntry(self, node, stripe);
    }
    return hasNode;  // src: GUESS (low)
}

// sub_140514a30  name: BSResource::ReleaseQueueEntryRef  // src: GUESS (confidence: medium) (decrements refcount in state word at +0xC; on last ref requeues entry at queue+0x128 or runs complet)
// static
long long BSResource::ReleaseQueueEntryRef(void* queue__p, Struct_140514060* entry /* src: GUESS (medium) */) {
    SKD_FN(140514a30);
    Struct_140514a30_queue* queue /* src: GUESS (medium) */ = (Struct_140514a30_queue*)queue__p;
    long state = entry->stateAndRefCount;  // src: GUESS (medium) state word read at +0xC
    long oldState;  // src: GUESS (medium) snapshot used for the CAS compare
    long stateBits;  // src: GUESS (medium) state bits (0x70000000) of the snapshot
    long refCount;  // src: GUESS (high) refcount, low 27 bits
    unsigned newState;  // src: GUESS (medium) value written by the pending-bit path
    unsigned newBits;  // src: GUESS (medium) value written by the busy path
    long prevState;  // src: GUESS (low) CAS result in the busy path
    unsigned expected;  // src: GUESS (medium) snapshot for the final CAS loop
    long long result = 0;  // src: GUESS (medium) value returned from the release loop
    for (;;) {
        for (;;) {
            oldState = state;
            stateBits = state & 0x70000000;
            if (state & 0x8000000) {
                refCount = state & 0x7FFFFFF;
                newState = refCount ? (unsigned)(state & 0xF7FFFFFF) : 0x40000000u;
                state = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, newState, state);
                if (state == oldState) {
                    if (!refCount)
                        BSResource_EntryQueue_Push_14ca0(((Struct_140514a30_queue_2*)queue)->pendingQueue, entry, queue->unk158 + 1);
                    return (unsigned)state;
                }
                continue;
            }
            if ((((unsigned)state - 0x10000000u) & 0xEFFFFFFFu) != 0)
                break;
            state = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, 0xF0000000u, state);
            if (state == oldState) {
                Struct_140514a30_node* node = (Struct_140514a30_node*)entry->requestNode;
                Struct_140514a30_pool* pool = (Struct_140514a30_pool*)((Struct_140514a30_queue_2*)queue)->nodePool;
                unsigned spins = 0;
                entry->requestNode = 0;
                if (node && (char*)node >= (char*)pool && (char*)node < (char*)&pool->freeRing) {
                    BSFixedString_Release(&node->name);
                    ReleasePooledNodeRef((NiRefObject*)node->secondRef);
                    ReleasePooledNodeRef((NiRefObject*)node->firstRef);
                    unsigned idx = _InterlockedExchangeAdd((volatile long*)&pool->freeCursor, 1);
                    Struct_140514a30_slot* slot = (Struct_140514a30_slot*)(&((unsigned long long*)pool)[idx]);
                    while (_InterlockedCompareExchange64(&slot->freeNode, (long long)node, 0)) {
                        unsigned ms;  // src: GUESS (medium) Sleep interval for back-off
                        if (spins >= 0x2710) {
                            ms = 1;
                        } else {
                            ++spins;
                            ms = 0;
                        }
                        Sleep(ms);
                    }
                    _mm_mfence();
                }
                for (;;) {
                    long prev = state;
                    state = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, state & 0x7FFFFFF, state);
                    if (state == prev)
                        return (unsigned)state;
                }
            }
        }
        if (stateBits == 0x20000000 || stateBits == 0x10000000) {
            newBits = (unsigned)state | 0x80000000u;
            prevState = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, newBits, state & 0x7FFFFFFF);
            bool hit = ((state & 0x7FFFFFFF) == prevState);  // src: GUESS (medium) CAS succeeded
            state = prevState;
            if (hit)
                break;
        }
    }

    BSResourceCacheSlot* payload = (BSResourceCacheSlot*)entry->requestNode;  // src: GUESS (medium) completion payload node
    entry->requestNode = 0;
    int done = BSResource_AcquireAndProcessHeldObject(queue, entry, payload->name, payload, stateBits);  // src: GUESS (low) completion result
    BSResource_ClaimTableSlot(((Struct_140514a30_queue_2*)queue)->nodePool, payload);
    if (done) {
        long cur = entry->stateAndRefCount;
        for (;;) {
            long prev = cur;
            cur = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, (cur & 0x7FFFFFF) | 0x50000000, cur);
            if (cur == prev)
                return (unsigned)cur;
        }
    }
    for (;;) {
        for (;;) {
            expected = newBits;
            if (newBits & 0x7FFFFFF)
                break;
            newBits = _InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, 0x40000000, newBits);
            if (newBits == expected) {
                BSResource_EntryQueue_Push_14ca0(((Struct_140514a30_queue_2*)queue)->pendingQueue, entry, queue->unk158 + 1);
                return result;
            }
        }
        result = (unsigned)_InterlockedCompareExchange((volatile long*)&entry->stateAndRefCount, (newBits & 0x7FFFFFF) | 0x30000000,
                                                       newBits);
        newBits = result;
        if (newBits == expected)
            return result;
    }
}

namespace {
// One stripe of the queue (0x18 bytes at self + 0x128 + idx * 0x18): lock word, list head, tail link.
struct StripeBucket_14051f400 {
    // Waits until the stripe is free and takes it; a waiter gives up its time slice.
    void Lock() {
        // atomic test and set of the lock word
        while (_InterlockedCompareExchange(&lock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // take the lock before touching the list
    }

    void Unlock() {
        lock = 0;
        _mm_mfence();  // publish the release after clearing the lock word
    }

    // Unlinks the first node of the stripe; false when there is none.
    bool TakeHead(Struct_14051f400_h*& a_node) {
        Struct_14051f400_h* const first = head;
        if (first) {
            a_node = first;
            head = (Struct_14051f400_h*)first->unk18;
            first->unk18 = 0;
            return true;
        }
        return false;
    }

    // Takes the first node under the stripe lock; false when the stripe is empty.
    bool Take(Struct_14051f400_h*& a_node) {
        Lock();
        const bool found = TakeHead(a_node);
        if (found && !head) {
            tail = &head;  // the list is empty: the tail is the head slot again
        }
        Unlock();
        return found;
    }

    volatile long        lock;   // 00
    unsigned int         unk04;  // 04
    Struct_14051f400_h*  head;   // 08
    Struct_14051f400_h** tail;   // 10
};
static_assert(sizeof(StripeBucket_14051f400) == 0x18, "StripeBucket_14051f400 size");
}  // namespace

// sub_14051f400  name: BSResource::ProcessStripedQueue  // src: GUESS (confidence: medium) (rotating mod-16 stripe index via CAS, per-stripe spinlock, pops nodes until the stripe empties)
// sub_14051f400 - drain one stripe of a striped, spin-locked work queue.
// Atomically advances the rotating stripe index at +0x2a8 (CAS loop), then
// repeatedly takes the stripe's lock word (+0x128 + 0x18*idx, Sleep(0) while
// contended), pops the head node (next link at node+0x18, fixing the tail
// pointer at +0x138 when the list empties), drops the lock and hands the node
// to sub_14051ffe0(this, node, idx) until the stripe is empty.
// static
namespace {
// The striped queue at +0x128: 16 stripes and the rotating index behind them.
struct StripedQueue_14051f400 {
    // Moves the cursor on and gives the place it left.
    unsigned int NextBucket() {
        long index;
        do {
            index = cursor;
        } while (_InterlockedCompareExchange(&cursor, (index + 1) & 0xf, index) != index);
        return index;
    }

    // Takes the next stripe and hands its nodes out one by one.
    template <class Function>
    void DrainNextBucket(const Function& function) {
        const unsigned int idx = NextBucket();
        StripeBucket_14051f400& bucket = buckets[idx];
        Struct_14051f400_h* node = 0;
        while (bucket.Take(node))
            function(node, idx);
    }

    StripeBucket_14051f400 buckets[16];  // 00
    volatile long cursor;                // 180
};
}

// body: MUDCRAB (bssystem/EntryBucketQueue_51f400.cpp)
void BSResource::ProcessStripedQueue(char* self /* src: GUESS (medium) queue object */) {
    SKD_FN(14051f400);
    // Pop nodes from the next stripe until it is empty; each one goes to the removal call.
    ((StripedQueue_14051f400*)(self + 0x128))->DrainNextBucket(
        [self](Struct_14051f400_h* node, unsigned int idx) { BSTScatterTable_RemoveConcurrent(self, node, idx); });
}

// sub_140ec63e0  name: BSResource::CacheArchiveOp_Create  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// sub_140ec63e0 -- create a BSResource::CacheArchiveOp (0x60 bytes) for an archive-handle object and
// publish it into a ref-counted slot.  a1 = archive handle (refcount at +0, name at +8, archive
// descriptor at +0x18); a2 = slot holding a ref-counted op (refcount at +8, vslot0 = deleting dtor);
// a3 = optional name (defaults to the handle's own name).  The op is built via the base op ctor
// sub_140ed83e0(op, name, archive->+0x18) from a temporary fixed-string, then vtable
// BSResource::CacheArchiveOp, +0x48 = archive->+8->+8, +0x50 = 0, +0x58 = retained handle.
// The slot swap increments the new op, stores it and releases the old one.  The handle ref taken
// for the construction is dropped through sub_140660810 at the end.
// static
void BSResource::CacheArchiveOp_Create(char* handle /* src: GUESS (high) */, void* slot__p, const char* name /* src: GUESS (medium) */) {
    SKD_FN(140ec63e0);
    Opaque_140ec63e0_slot* slot /* src: GUESS (high) */ = (Opaque_140ec63e0_slot*)slot__p;
    Assign((char**)slot, (char*)new Op(HandleRef(handle), name));
}

// sub_140ec7f70  name: BSResource::InitEntryDB  // src: GUESS (confidence: medium) (lazily constructs a global index singleton once, guarded by DAT_14331b4c0 null check)
// sub_140ec7f70 -- lazily create the global archive index (singleton pointer at DAT_14331b4c0, object at 14331b4d0).
// Layout: +0 lock (ctor sub_140ce3230), +8 hash-table member (ctor sub_140ed75f0(this,0x8c), dtor sub_140ed7600),
// +0x10 = &table, +0x18 = slot pointer, +0x20 = running cursor, +0x28 = count (high dword accumulates the
// result of the table's init call). The table init (sub_140ed7610) returns a slot pointer and a "first"
// flag; when set the slot's header word at +0x3fc is primed to 0x80000000.
// static
void BSResource::InitEntryDB() {
    SKD_FN(140ec7f70);
    if (!g_BSResource_InitEntryDB_ptr) {
        Index* index = (Index*)g_BSResource_InitEntryDB_pIndex;  // src: GUESS (medium) global archive index object
        new (index) Index();
        g_BSResource_InitEntryDB_ptr = (char*)index;
    }
}

// sub_140ec89c0  name: BSResource::FindRecordAndBuildStream  // src: GUESS (confidence: medium) (looks up key via tree cursor, validates depth and slot, caches record at +0xa8, builds stream via su)
// sub_140ec89c0 -- look up a key in the global tree through a lookup cursor (slot ids at +0x80.., depth at +0xa0,
// cached record at +0xa8); on a validated hit cache the record and build its stream via sub_140ec87d0.
// static
bool BSResource::FindRecordAndBuildStream(BPlusTreeCursorState* cursor /* src: GUESS (medium) */, Struct_140ec9c20* key /* src: GUESS (low) */, void** stream /* src: GUESS (low) */) {
    SKD_FN(140ec89c0);
    // sub_140ecb020 is BSResource::BPlusTree::FindWithCursor
    if (!BSResource_BPlusTree_FindWithCursor(((Struct_140ec89c0_DAT_14331b4c0*)g_BSResource_InitEntryDB_ptr)->tree, cursor, key)) return false;
    int depth = ((Struct_140ec89c0_DAT_14331b4c0*)g_BSResource_InitEntryDB_ptr)->treeDepth;  // src: GUESS (medium) tree depth from global
    if (cursor->entryIndex != depth) return false;
    unsigned lastLevel = depth - 1;  // src: GUESS (medium) index of deepest level
    Struct_140ec89c0_node* node = (Struct_140ec89c0_node*)(F_(char*, cursor, 0x10 * (unsigned long long)lastLevel));  // src: GUESS (medium) node at deepest level
    unsigned slot = F_(unsigned, cursor, 4 * (unsigned long long)lastLevel + 0x80);  // src: GUESS (medium) slot id at that level
    if (slot >= (node->entryCount & 0x7fffffffu)) return false;
    Struct_140ec8d00* record = (Struct_140ec8d00*)(F_(char*, node, 8 * (unsigned long long)slot));  // src: GUESS (medium) validated record
    cursor->currentPage = record;
    int status;  // sub_140ec87d0 stores a dword status through r9 // src: GUESS (low)
    BSResource_CreateEntryStream(cursor, record, stream, &status);
    return true;
}

// sub_140fcb160  name: BSResource::DrainSubmissionSlot  // src: GUESS (confidence: medium) (advances ring index, locks slot spin flag, detaches pending list, dispatches each node via 14020c050)
// static
void BSResource::DrainSubmissionSlot(Struct_14020bed0* self) {
    SKD_FN(140fcb160);
    unsigned idx;  // src: GUESS (medium) ring index claimed for this drain
    do {
        idx = self->unk120;
    } while ((unsigned)_InterlockedCompareExchange((volatile long*)&self->unk120, (idx + 1) & 7, idx) != idx);
    Opaque_140fcb160_batchHead* list = 0;  // src: GUESS (medium) detached pending list
    char tmp[8];
    Struct_140fcb160_slot* slot = (Struct_140fcb160_slot*)((Struct_140fcb160_self_el*)self)[(unsigned long long)idx].bucket;  // src: GUESS (medium) selected submission slot
    void** pendingHead = (void**)&slot->head;  // src: GUESS (medium) slot's pending list head (+0x68)
    char** tail = 0;  // src: GUESS (medium) tail of the detached list
    bool got = false;  // src: GUESS (medium) whether a batch was detached
    Lock((volatile long*)&slot->lock);
    Opaque_140fcb160_batchHead* head = (Opaque_140fcb160_batchHead*)*pendingHead;  // src: GUESS (medium) first pending node
    if (head != 0) {
        tail = (char**)slot->tail;
        got = true;
        slot->tail = pendingHead;
        list = head;
        *pendingHead = 0;
    }
    *(volatile long*)&slot->lock = 0;
    _mm_mfence();
    if (got) {
        char** batchTail = 0;  // src: GUESS (medium) tail of the re-detached batch
        char* batchHead = 0;  // src: GUESS (medium) head of the re-detached batch
        for (;;) {
            got = false;
            Lock((volatile long*)&slot->lock);
            char* fresh = (char*)*pendingHead;  // src: GUESS (medium) newly submitted nodes, if any
            if (fresh != 0) {
                batchTail = (char**)slot->tail;
                batchHead = fresh;
                slot->tail = pendingHead;
                got = true;
                *pendingHead = 0;
            }
            *(volatile long*)&slot->lock = 0;
            _mm_mfence();
            if (!got) break;
            *tail = batchHead;
            tail = batchTail;
        }
        MergeSortLinkedListByKey_ca080(&slot->lock, &list, tmp);
        Struct_140fcb160_node* node = (Struct_140fcb160_node*)list;  // src: GUESS (medium) current node being dispatched
        while (node != 0) {
            char* next = node->next;  // src: GUESS (medium) next node in the detached list
            node->next = 0;
            BSResource_EntryDB_ReleaseEntry_0c050(self, node);
            node = (Struct_140fcb160_node*)next;
        }
    }
}
