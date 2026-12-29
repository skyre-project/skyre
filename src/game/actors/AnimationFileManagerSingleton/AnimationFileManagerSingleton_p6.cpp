// AnimationFileManagerSingleton: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationFileManagerSingleton.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with AnimationFileManagerSingleton.cpp.
#include "types/AnimationFileManagerSingleton.h"
#include <intrin.h>

// Opaque_140be7b60_pendingObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be7b60_pendingObj;
extern "C" char vtbl_1417e16e8[];
extern "C" void BSRecursiveLock_Lock(void*, unsigned int);  // 1401b4d80
extern "C" bool BSAnimationSetRequest_DemandSet(void*);  // 140bea050
extern "C" void BSTArray_AppendRefcounted(void*, void*);  // 140beb3b0
extern "C" void BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(void*);  // 140bebc80
extern "C" void MemSwapViaTemp(void*, void*, void*, unsigned int);  // 140ce0f40
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" unsigned int SiftDownHeapElement(void*, unsigned int);  // 140beb790
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct Lock {
    volatile unsigned owner;
    volatile long count;
};
struct Guard {
    Lock* l;
    Guard(Lock* p) : l(p) { BSRecursiveLock_Lock(p, 0); }
    ~Guard() {
        if (l) {
            _mm_lfence();
            if (l->owner == GetCurrentThreadId()) {
                if (l->count == 1) {
                    l->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->count, 0, 1);
                } else {
                    _InterlockedDecrement(&l->count);
                }
            }
        }
    }
};
struct IAllocatorFunctor {
    virtual ~IAllocatorFunctor() {}
    virtual void* A(unsigned) = 0;
    virtual void F(void*) = 0;
};
struct HeapAllocFunctor {  // retail BSTArrayAllocatorFunctor pair: {vtable, array} (was an invented polymorphic class whose compiler vtable made the grow helper's allocate call a no-op)
    void* vt;
    void* arr;
    __forceinline HeapAllocFunctor(const void* a) : vt(vtbl_1417e16e8), arr((void*)a) {}
};
struct Holder {
    volatile long* p;
    Holder() : p(0) {}
    ~Holder() { BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release((void*)p); }
};
struct Item {
    unsigned key;
    volatile long* obj;
};
}

// sub_140be7b60  name: AnimationFileManagerSingleton::FlushPendingRequests  // src: GUESS (confidence: medium) (drains priority heap under lock, re-queues incomplete entries to retry array, then calls ClearListen)
// sub_140be7b60 -- drain the pending priority heap: under lock a1+0xc and alloc-tag 0x3a, finish
// the current task (queue it for retry if not complete), then pop every heap entry, keeping a ref
// on its object and re-queueing incomplete ones into the retry array at a1+0x88; finally run the
// listener teardown sub_140be9800.
unsigned AnimationFileManagerSingleton::FlushPendingRequests() {
    SKD_FN(140be7b60);
    unsigned* slot = &core1_tlsAllocTag;  // src: GUESS (medium) TLS alloc-tag slot
    unsigned oldTag = *slot;  // src: GUESS (medium) saved tag, restored on exit
    *slot = 0x3a;
    {
        Guard lk((Lock*)&this->lockA);  // src: GUESS (medium) RAII lock guard on lockA
        void*& pend = this->activeRequest;  // src: GUESS (medium) pending task pointer
        if (pend && BSAnimationSetRequest_DemandSet(pend)) BSTArray_AppendRefcounted(&this->completedRequests, &this->activeRequest);
        Opaque_140be7b60_pendingObj* pendingObj = (Opaque_140be7b60_pendingObj*)pend;  // src: GUESS (medium) copy of pending task
        if (pendingObj) {
            pend = 0;
            BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(pendingObj);
        }
        {
            Holder h;  // src: GUESS (medium) holds ref on the last popped object
            unsigned& cnt = this->requestQueue.size;  // src: GUESS (high) heap entry count
            while (cnt) {
                Item* heap = (Item*)this->requestQueue.data;  // src: GUESS (medium) heap base
                unsigned key = heap->key;  // src: GUESS (medium) entry key
                (void)key;
                volatile long* objPtr = heap->obj;  // src: GUESS (medium) entry object
                if (objPtr != h.p) {
                    volatile long* old = h.p;  // src: GUESS (medium) previously held object
                    if (objPtr) _InterlockedIncrement(objPtr);
                    h.p = objPtr;
                    BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release((void*)old);
                }
                unsigned n = cnt;  // src: GUESS (medium) entry count snapshot
                if (!n) break;
                Item* arr = (Item*)this->requestQueue.data;  // src: GUESS (medium) heap base
                if (n == 1) {
                    BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release((void*)arr->obj);
                    BSTArrayBase_MoveItems(&cnt, this->requestQueue.data, 0, cnt, 0, 0x10);
                    --cnt;
                } else {
                    char src[0x50];  // src: GUESS (low) scratch buffer for heap sift
                    MemSwapViaTemp(arr, arr + (n - 1), src, 0x10);
                    BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release((void*)((Item*)this->requestQueue.data)[cnt - 1].obj);
                    --cnt;
                    SiftDownHeapElement(&this->requestQueue, 0);
                }
                if (h.p && BSAnimationSetRequest_DemandSet((void*)h.p)) {
                    unsigned idx;  // src: GUESS (medium) retry-array slot index
                    {
                        HeapAllocFunctor f(&this->completedRequests);  // src: GUESS (medium) allocator for retry array
                        idx = BSTArrayBase_AddUninitialized(&this->completedRequests.size, &f, this->completedRequests.capacity, 8);
                    }
                    if (idx != 0xFFFFFFFFu) {
                        ((volatile long**)this->completedRequests.data)[idx] = h.p;
                        _InterlockedIncrement(h.p);
                    }
                }
            }
        }
    }
    this->ClearListeners();
    *slot = oldTag;
    return oldTag;
}
