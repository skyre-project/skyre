// name: BSTArray_AppendAddRef  // src: GUESS (confidence: medium) (reserves dst capacity, copies src pointers, InterlockedIncrement on each element's refcount)
// sub_140789df0: cloned from sub_1407c5fb0 (same instruction shape; address references re-pointed by shapeclone.py)
// BSTArray append-with-addref: reserve capacity in a2 for a1's elements, then copy and IncRef each.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140789df0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140789df0_elem {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140789df0_elem) == 0x10, "Struct_140789df0_elem layout");
}

// Opaque_140789df0_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140789df0_elem;

namespace {
// Struct_140789df0_dstElem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140789df0_dstElem {
    void* element;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140789df0_dstElem) == 0x8, "Struct_140789df0_dstElem layout");
}

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10

namespace {
struct AllocF {
    void* vt;
    void* a;
    AllocF(void* v, void* x) : vt(v), a(x) {}
};
struct AllocFScoped {
    void* vt;
    void* a;
    AllocFScoped(void* x) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), a(x) {}
    ~AllocFScoped() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" char sub_140789df0(clib::BSTArray<void>* src /* src: GUESS (low) */, clib::BSTArray<void>* dst /* src: GUESS (medium) */) {
    unsigned required = dst->size + src->size;  // src: GUESS (medium) (sum of both counts)
    unsigned cap = dst->capacity;  // src: GUESS (high) (BSTArray capacity field)
    char result = 0;  // src: GUESS (medium) (reserve success flag)
    if (cap < required) {
        AllocF g((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)dst);  // src: GUESS (medium) (allocator functor)
        result = BSTArrayBase_SetAllocSize((char*)dst + 0x10, &g, cap, required, 8);
        if (!result)
            return result;
    }
    unsigned srcCount = src->size;  // src: GUESS (medium) (source element count)
    if (srcCount) {
        void** it = (void**)src->data;  // src: GUESS (medium) (source element cursor)
        void** srcEnd = it + srcCount;  // src: GUESS (medium) (source element end)
        for (; it != srcEnd; ++it) {
            AllocFScoped scope((void*)dst);  // src: GUESS (medium) (scoped allocator)
            unsigned slot = BSTArrayBase_AddUninitialized((char*)dst + 0x10, &scope,  // src: GUESS (low)
                                                          dst->capacity, 8);  // src: GUESS (medium) (allocated index)
            if (slot != 0xFFFFFFFF) {
                Struct_140789df0_dstElem* dstElem = (Struct_140789df0_dstElem*)(*(char**)dst + 8 * (size_t)slot);  // src: GUESS (medium) (destination slot)
                dstElem->element = *it;
                Opaque_140789df0_elem* elem = (Opaque_140789df0_elem*)*it;  // src: GUESS (medium) (element pointer)
                if (elem)
                    _InterlockedIncrement((volatile long*)((Struct_140789df0_elem*)elem)->refCount);  // addref the element
                dstElem->element = elem;
            }
        }
    }
    return 1;
}
