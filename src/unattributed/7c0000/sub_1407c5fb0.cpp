// name: BSTArray_AppendAllAddRef  // src: GUESS (confidence: medium) (reserves dst capacity, copies each src element, interlocked-increments each copied element's refcoun)
// BSTArray append-with-addref: reserve capacity in a2 for a1's elements, then copy and IncRef each.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407c5fb0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c5fb0_elem {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c5fb0_elem) == 0x10, "Struct_1407c5fb0_elem layout");
}

namespace {
// Struct_1407c5fb0_dstSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c5fb0_dstSlot {
    void* heldRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c5fb0_dstSlot) == 0x8, "Struct_1407c5fb0_dstSlot layout");
}

// Opaque_1407c5fb0_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c5fb0_elem;

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

struct IAllocatorFunctor;

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10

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

extern "C" char sub_1407c5fb0(clib::BSTArray<void>* src /* src: GUESS (medium) */, clib::BSTArray<void>* dst /* src: GUESS (medium) */) {
    unsigned requiredCount = dst->size + src->size;  // src: GUESS (medium)
    unsigned dstCapacity = dst->capacity;  // src: GUESS (medium)
    char result = 0;
    if (dstCapacity < requiredCount) {
        AllocF grow((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)dst);  // src: GUESS (low)
        result = BSTArrayBase_SetAllocSize((unsigned*)((char*)dst + 0x10), (void***)&grow, dstCapacity, requiredCount, 8);  // src: GUESS (low)
        if (!result)
            return result;
    }
    unsigned srcCount = src->size;  // src: GUESS (medium)
    if (srcCount) {
        void** srcIt = (void**)src->data;  // src: GUESS (medium)
        void** srcEnd = srcIt + srcCount;  // src: GUESS (medium)
        for (; srcIt != srcEnd; ++srcIt) {
            AllocFScoped scope((void*)dst);  // src: GUESS (low)
            unsigned slot = BSTArrayBase_AddUninitialized((unsigned*)((char*)dst + 0x10), (IAllocatorFunctor*)&scope,  // src: GUESS (low)
                                                          dst->capacity, 8);  // src: GUESS (medium)
            if (slot != 0xFFFFFFFF) {
                Struct_1407c5fb0_dstSlot* dstSlot = (Struct_1407c5fb0_dstSlot*)(*(char**)dst + 8 * (size_t)slot);  // src: GUESS (medium)
                dstSlot->heldRef = *srcIt;
                Opaque_1407c5fb0_elem* elem = (Opaque_1407c5fb0_elem*)*srcIt;  // src: GUESS (medium)
                if (elem)
                    _InterlockedIncrement((volatile long*)((Struct_1407c5fb0_elem*)elem)->refCount);  // IncRef the copied element
                dstSlot->heldRef = elem;
            }
        }
    }
    return 1;
}
