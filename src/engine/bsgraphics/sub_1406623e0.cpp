// name: BSGraphics::QueueDelayedRelease  // src: GUESS (confidence: low) (appends a float, refcounted NiRefObject* pair to a global BST array via ReserveSlot, with ref inc/de)
// Allocates a slot in the global BST array, stores (float, refcounted ptr), and releases the ptr if last ref.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406623e0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406623e0_slot {
    float releaseDelay;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* heldRef;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406623e0_slot) == 0x10, "Struct_1406623e0_slot layout");
}

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1433d3e80[];
extern "C" unsigned DAT_1433d3e88;
extern "C" unsigned DAT_1433d3e90;
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    char* data;
    ~AllocFunctorLocal() {}
};
}

extern "C" long long sub_1406623e0(NiRefObject* self, float value /* src: GUESS (low) */) {
    long long ret;  // src: GUESS (medium) (holds slot index, then slot address)
    {
        AllocFunctorLocal f;  // src: GUESS (low) (local allocator functor passed to ReserveSlot)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.data = g_pElem;
        ret = BSTArrayBase_AddUninitialized(&g_ProcessPendingHandleQueue_BSTArrayBase, &f, g_BSGraphics_QueueDelayedRelease_int, 0x10);  // src: GUESS (low)
    }
    if ((unsigned)ret != 0xFFFFFFFFu) {
        Struct_1406623e0_slot* slot = &((Struct_1406623e0_slot*)(*(char**)g_pElem))[(unsigned long long)(unsigned)ret];  // src: GUESS (medium) (16-byte BST entry)
        ret = (long long)slot;
        volatile long* refCount = (volatile long*)&self->_refCount;  // src: GUESS (high) (offset of _refCount)
        if (self)
            _InterlockedIncrement(refCount);
        slot->releaseDelay = value;
        slot->heldRef = self;
        if (self)
            _InterlockedIncrement(refCount);
        slot->heldRef = self;
        if (self) {
            ret = (unsigned)_InterlockedExchangeAdd(refCount, -1);
            if ((unsigned)ret == 1)
                self->DeleteThis();
        }
    }
    return ret;  // src: GUESS (low)
}
