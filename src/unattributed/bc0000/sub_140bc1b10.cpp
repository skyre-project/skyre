// name: AppendTaggedRefPtr  // src: GUESS (confidence: low) (reserves an array slot via BSTArrayBase::ReserveSlot, stores a refcounted pointer with a low-bit fla)
// Appends a tagged smart pointer entry into a heap-allocated BSTArray.
#include "types/_nested.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    ~IAllocatorFunctor();
};
}

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
__forceinline IAllocatorFunctor::~IAllocatorFunctor() {
    vtbl = vtbl_1417e1408;
}

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline ~SmartPtr() {
        RefObj* c = p;
        if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1) {
            ((PolymorphicObject*)c)->DeletingDtor(1);
        }
    }
};
}

extern "C" unsigned int sub_140bc1b10(clib::BSTArray<void>* array /* src: GUESS (medium) */, SmartPtr* ptr /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    unsigned int idx;  // src: GUESS (medium) slot index returned by allocator
    {
        IAllocatorFunctor func;  // src: GUESS (medium) allocator callback object
        func.vtbl = vtbl_1417e16e8;
        func.alloc = array;
        idx = BSTArrayBase_AddUninitialized(&array->size, &func, array->capacity, 8);
    }
    if (idx != 0xFFFFFFFF) {
        RefObj* raw = ptr->p;  // src: GUESS (medium) pointee being stored
        SmartPtr temp;  // src: GUESS (medium) local owning copy of the reference
        temp.p = raw;
        if (raw) {
            _InterlockedIncrement(&raw->refCount);
        }
        u64* slot = &((u64*)(*(char**)array))[idx];  // src: GUESS (medium) array element at idx
        *slot = (uintptr_t)temp.p;
        uintptr_t val = (uintptr_t)raw;  // src: GUESS (low) tagged value being written
        if (raw) {
            _InterlockedIncrement(&raw->refCount);
            val = *slot;
        }
        *slot = (val & ~1ULL) | (uintptr_t)flag;
    }
    ptr->~SmartPtr();
    return idx;
}
