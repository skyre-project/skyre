// name: BSTPriorityQueue::Push  // src: GUESS (confidence: medium) (appends a {key, refcounted obj} pair to a BSTArray, then sifts up as a binary min-heap)
// sub_140bebaf0 -- priority-queue push: append {key, refcounted obj} to a BSTArray (16-byte elems)
// and sift it up (checked-iterator heap). Returns whether the append succeeded.
#include "types/_nested.h"
extern "C" char vtbl_1417e16e8[];
#include <intrin.h>
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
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
struct Item {
    unsigned key;
    volatile long* obj;
};
__forceinline void Inval() {
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
}
}
extern "C" bool sub_140bebaf0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, Item* src /* src: GUESS (medium) */) {
    unsigned slot;  // src: GUESS (medium) index returned by the grow helper, 0xFFFFFFFF on failure
    {
        HeapAllocFunctor f((char*)arr);
        slot = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 0x10);
    }
    bool appended = slot != 0xFFFFFFFFu;  // src: GUESS (medium)
    if (appended) {
        Item* dst = &((Item*)(*(char**)arr))[slot];  // src: GUESS (medium) new element slot
        dst->key = src->key;
        dst->obj = src->obj;
        if (src->obj) _InterlockedIncrement(src->obj);  // take a reference on the stored object
        appended = slot != 0xFFFFFFFFu;
    }
    if (appended && slot) {
        unsigned hole = slot;  // src: GUESS (medium) sift-up cursor
        unsigned key;  // src: GUESS (medium) priority of the moving element
        Item held;  // src: GUESS (medium) copy of the element being sifted
        Item* newItem = &((Item*)(*(char**)arr))[slot];  // src: GUESS (medium)
        if (newItem) {
            held = *newItem;
            key = newItem->key;
        } else {
            key = 0;
            Inval();
            held.key = 0;
            held.obj = 0;
        }
        for (;;) {
            unsigned parentIdx = (hole - 1) >> 1;  // src: GUESS (high) binary heap parent index
            Item* parentItem = &((Item*)(*(char**)arr))[parentIdx];  // src: GUESS (medium)
            if (parentItem->key >= key) {
            fin:
                if (hole != slot) {
                    Item* holeItem = &((Item*)(*(char**)arr))[hole];  // src: GUESS (medium)
                    if (holeItem)
                        *holeItem = held;
                    else
                        Inval();
                }
                return appended;  // src: GUESS (low)
            }
            Item* holeItem = &((Item*)(*(char**)arr))[hole];  // src: GUESS (medium)
            if (!holeItem) goto L16;
            if (!parentItem) {
                holeItem->key = 0;
                holeItem->obj = 0;
            L16:
                Inval();
            } else
                *holeItem = *parentItem;  // src: GUESS (low)
            hole = parentIdx;
            if (!parentIdx) goto fin;
        }
    }
    return appended;  // src: GUESS (low)
}
