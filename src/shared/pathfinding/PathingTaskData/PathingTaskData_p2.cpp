// PathingTaskData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingTaskData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PathingTaskData.cpp.
#include "polymorphic_object.h"
#include "types/PathingTaskData.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411f4410_oldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f4410_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f4410_oldObj) == 0x10, "Struct_1411f4410_oldObj layout");
}

namespace {
// Struct_1411f4410_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f4410_newObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f4410_newObj) == 0xC, "Struct_1411f4410_newObj layout");
}

namespace {
// Struct_1411f4410_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f4410_oldRef {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    int entries;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x14];
    unsigned char entryCount[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411f4410_oldRef) == 0x28, "Struct_1411f4410_oldRef layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void PathingTaskData_ReleaseEntries(void* self, bool freeMem);  // 1411f7ba0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// sub_1411f7aa0: builds a BSScrapArrayAllocator functor on the stack and forwards to sub_140ce0a20 with this+0x18, cap=this+0x10, arg=8.
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];
namespace {
struct ScrapAllocFunctor {
    void* vt;
    void* owner;
};
}

// sub_1411f4410  name: PathingTaskData::SetSources  // src: GUESS (confidence: medium) (Class folder; swaps two refcounted members at +0x30 and +0x80 from src/dst arguments)
// sub_1411f4410: Replaces the two refcounted members of PathingTaskData with new references, releasing old ones and tearing down the last one.
volatile long* PathingTaskData::SetSources(void** src /* src: GUESS (medium) */, volatile long** dst /* src: GUESS (medium) */) {
    SKD_FN(1411f4410);
    Struct_1411f4410_newObj* newObj = (Struct_1411f4410_newObj*)*src;  // src: GUESS (medium)
    void* oldObj = this->request;  // src: GUESS (medium)
    if (newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        this->request = newObj;
        // Last reference to the old object: release it through its vtable.
        if (oldObj && _InterlockedExchangeAdd((volatile long*)((Struct_1411f4410_oldObj*)oldObj)->refCount, -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    volatile long* newRef = *dst;  // src: GUESS (medium)
    volatile Struct_1411f4410_oldRef* oldRef = (Struct_1411f4410_oldRef*)this->messageQueue;  // src: GUESS (medium)
    if (newRef != &oldRef->refCount) {
        if (newRef)
            _InterlockedIncrement(newRef);
        *(volatile long**)&this->messageQueue = newRef;
        if (oldRef) {
            // Last reference to the old object: tear it down.
            if (_InterlockedExchangeAdd(&oldRef->refCount, -1) == 1) {
                // PathingTaskData::ReleaseEntries
                PathingTaskData_ReleaseEntries((int*)&oldRef->entries, true);
                BSTArrayBase_dtor_e0ca0((char*)&oldRef->entryCount);
                operator_delete_sized((void*)oldRef, 0x30);
                return (volatile long*)oldRef;
            }
        }
    }
    return newRef;  // src: GUESS (low)
}

// sub_1411f7aa0  name: PathingTaskData::ReserveScrapArray  // src: GUESS (confidence: medium) (forwards this+0x18 array and this+0x10 capacity to BSTArrayBase::ReserveSlot with a scrap allocator )
unsigned PathingTaskData::ReserveScrapArray() {
    SKD_FN(1411f7aa0);
    try {
        ScrapAllocFunctor f;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.owner = this;
        // unk10 is typed uint64_t in the header but the code reads 32 bits here, so keep the raw cast.
        return BSTArrayBase_AddUninitialized(&this->runOnStartup, &f, *(unsigned int*)&this->groupData, 8u);
    } catch (...) {
        throw;
    }
}
