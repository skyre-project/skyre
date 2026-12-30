// name: `anonymous namespace'::GraphPhysicsStepListener::AddGraphToUpdate  // src: FO4_PDB (?AddGraphToUpdate@GraphPhysicsStepListener@?A0x37cec999@@QEAAXPEAVBShkbAnimationGraph@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 12.4, 2.5 above the next one)
// sub_140bd9ad0: locked find-or-insert of a refcounted owner pointer into inline (<30) or heap owner array
#include "array_element.h"
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "types/BShkbAnimationGraph.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bd9ad0_oldOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd9ad0_oldOwner {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140bd9ad0_oldOwner) == 0x10, "Struct_140bd9ad0_oldOwner layout");
}

namespace {
// Struct_140bd9ad0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd9ad0_owner {
    unsigned char _pad_0[0x8];
    unsigned char readWriteLock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int inlineCount;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0xF4];
    unsigned char heapGraphs[0x18];         // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char spinLock[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd9ad0_owner) == 0x128, "Struct_140bd9ad0_owner layout");
}

namespace {
// Struct_140bd9ad0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd9ad0_slot {
    unsigned char _pad_0[0x18];
    void* graph;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd9ad0_slot) == 0x20, "Struct_140bd9ad0_slot layout");
}

namespace {
// Struct_140bd9ad0_heapOwners: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd9ad0_heapOwners {
    void* ownerData;                        // 00  src: GUESS (low)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bd9ad0_heapOwners) == 0x18, "Struct_140bd9ad0_heapOwners layout");
}

struct IAllocatorFunctor;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct LockGuard {
    void* p;
    LockGuard() : p(0) {}
    ~LockGuard() {
        char* g = (char*)p;
        if (g) {
            _mm_lfence();
            DWORD tid = GetCurrentThreadId();
            if (((clib::BSSpinLock*)g)->owningThread == tid) {
                if (((clib::BSSpinLock*)g)->lockCount == 1) {
                    ((clib::BSSpinLock*)g)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)g)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)g)->lockCount);
                }
            }
        }
    }
};
}

namespace {
// Struct_140bd9ad0_owner_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_140bd9ad0_owner_a {
    unsigned char _pad_0[0x18];
    void* inlineGraphs[1];  // 18  src: GUESS (medium)
};
}

extern "C" char sub_140bd9ad0(Struct_140bd9ad0_owner* owner /* src: GUESS (low) */, BShkbAnimationGraph* graph /* src: GUESS (medium) */) {
    char* ownerLock = (char*)&owner->readWriteLock;  // src: GUESS (medium)
    BSReadWriteLock_LockForWrite(ownerLock);
    if (graph)
        _InterlockedIncrement((volatile long*)&graph->_refCount);
    char ret = 0;  // src: GUESS (medium) return value
    {
        LockGuard g;
        BSAutoLock_BSSpinLock_ctor(&g.p, &owner->spinLock);
        unsigned inlineCount = owner->inlineCount;  // src: GUESS (medium)
        if (inlineCount >= 0x1e) {
            // heap owner array: data at +0, capacity at +8, count at +0x10
            Struct_140bd9ad0_heapOwners* heapOwners = (Struct_140bd9ad0_heapOwners*)&owner->heapGraphs;  // src: GUESS (medium)
            unsigned cnt = heapOwners->count;  // src: GUESS (medium)
            unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
            char** ownerData = (char**)heapOwners->ownerData;  // src: GUESS (medium)
            for (unsigned k = 0; k < cnt; k++) {  // src: GUESS (high)
                if ((void*)ownerData[k] == (void*)graph) {
                    foundIdx = k;
                    break;
                }
            }
            if (foundIdx == 0xFFFFFFFF) {
                void* allocFunctor[2];  // src: GUESS (medium)
                allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                allocFunctor[1] = heapOwners;
                unsigned newIdx = BSTArrayBase_AddUninitialized(&heapOwners->count, allocFunctor,  // src: GUESS (low)
                                                                heapOwners->capacity, 8);  // src: GUESS (medium)
                allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                ret = newIdx;
                if (newIdx != 0xFFFFFFFF) {
                    ((void**)heapOwners->ownerData)[newIdx] = graph;
                    if (graph)
                        _InterlockedIncrement((volatile long*)&graph->_refCount);
                }
            }
        } else {
            // inline owner array: entries at +0x18, one per slot of 8 bytes
            unsigned k = 0;  // src: GUESS (high)
            bool isFound = false;  // src: GUESS (medium)
            for (; k < inlineCount; k++) {
                if (*ARRAY_ELEMENT(void*, ((Struct_140bd9ad0_owner_a*)owner)->inlineGraphs, k) == (void*)graph) {
                    isFound = true;
                    break;
                }
            }
            if (isFound) {
                ret = 1;
            } else {
                Struct_140bd9ad0_slot* slot = (Struct_140bd9ad0_slot*)(&((unsigned long long*)owner)[(size_t)inlineCount]);  // src: GUESS (medium)
                ret = inlineCount + 1;
                owner->inlineCount = inlineCount + 1;
                Struct_140bd9ad0_oldOwner* oldOwner = (Struct_140bd9ad0_oldOwner*)slot->graph;  // src: GUESS (medium)
                if (((void*)graph) != oldOwner) {
                    if (graph)
                        _InterlockedIncrement((volatile long*)&graph->_refCount);
                    slot->graph = graph;
                    if (oldOwner) {
                        long prevRefs = _InterlockedExchangeAdd((volatile long*)&oldOwner->refCount, -1);  // src: GUESS (medium)
                        if (prevRefs == 1)
                            ((PolymorphicObject*)oldOwner)->DeletingDtor(1);
                    }
                }
            }
        }
    }
    if (graph && _InterlockedExchangeAdd((volatile long*)&graph->_refCount, -1) == 1)
        graph->__vecDelDtor(1);
    if (ownerLock)
        BSReadWriteLock_UnlockForWrite(ownerLock);
    return ret;
}
