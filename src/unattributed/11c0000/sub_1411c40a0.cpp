// name: BSTArray<BSTSmartPointer<PathNode>>::Assign  // src: GUESS (confidence: medium) (copies an array of reference-counted pointers over another one: takes new references, drops old ones, grows or shrinks; MergePathNodeLists calls it)
// sub_1411c40a0: assign a ref-counted pointer array (a1) into a2 ({alloc +0, data +8, cap +0x10, size +0x18}):
// overwritten/removed slots are released, new ones add-ref'd, and a2 grows (scrap allocator) or shrinks as needed.
// Returns 0 only when the grow fails; otherwise 1.
#include "polymorphic_object.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_Arr_data_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_data_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_RefRelease_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

// Opaque_1411c40a0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411c40a0_obj;

extern "C" char DAT_1417efb40[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* functor, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0: BSScrapArray::Grow
extern "C" void ReleaseRefCountedRange_c6f70(void* param_1, unsigned int param_2, unsigned int param_3);  // 1411c6f70

namespace {
struct Arr {
    void* alloc;
    char** data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};
struct Functor {
    void* vt;
    void* arr;
};

__forceinline void RefAdd(char* o) {
    _InterlockedIncrement((volatile long*)&((Struct_Arr_data_2*)o)->unk08[0]);
}
__forceinline void RefRelease(char* o) {
    if (!_InterlockedDecrement((volatile long*)&((Struct_RefRelease_a0*)o)->unk08[0]))
        ((PolymorphicObject*)o)->DeletingDtor(1);
}
__forceinline void Assign(char** slot, char* v) {
    char* old = *slot;
    if (v != old) {
        if (v) RefAdd(v);
        *slot = v;
        if (old) RefRelease(old);
    }
}
}

extern "C" char sub_1411c40a0(Arr* src /* src: GUESS (medium) */, Arr* dst /* src: GUESS (medium) */) {
    unsigned srcCount = src->size;  // src: GUESS (medium)
    if (dst->size >= srcCount) {
        unsigned k = 0;  // src: GUESS (low)
        if (srcCount) {
            char** srcIt = src->data;  // src: GUESS (medium)
            char** srcEnd = srcIt + srcCount;  // src: GUESS (medium)
            if (srcIt != srcEnd) {
                do {
                    char** dstIt = dst->data + k++;  // src: GUESS (medium)
                    Assign(dstIt, *srcIt);
                    ++srcIt;
                } while (srcIt != srcEnd);
                srcCount = src->size;
            }
        }
        if (srcCount) {
            unsigned dstCount = dst->size;  // src: GUESS (medium)
            if (srcCount != dstCount) {
                unsigned cap = dst->cap;  // src: GUESS (medium)
                unsigned from;  // src: GUESS (low)
                if (srcCount <= cap) {
                    if (srcCount < dstCount) {
                        ReleaseRefCountedRange_c6f70(dst, srcCount, dstCount - srcCount);
                        dst->size = srcCount;
                        return 1;
                    }
                    from = dstCount;
                } else {
                    bool ok = cap ? BSScrapArrayAllocator_Reallocate(dst, srcCount, dstCount, 0, 0, 8) : BSScrapArrayAllocator_Allocate(dst, srcCount, 8);  // src: GUESS (medium)
                    if (!ok)
                        return 1;
                    from = dst->size;
                }
                if (srcCount != from)
                    __stosq((unsigned long long*)(dst->data + from), 0, srcCount - from);
            }
        } else {
            char** dstIt = dst->data;  // src: GUESS (medium)
            if (dstIt && dst->size) {
                unsigned cnt = dst->size;  // src: GUESS (medium)
                do {
                    Opaque_1411c40a0_obj* obj = (Opaque_1411c40a0_obj*)*dstIt;  // src: GUESS (medium)
                    if (obj) RefRelease((char*)obj);
                    ++dstIt;
                    --cnt;
                } while (cnt);
                dst->size = srcCount;
                return 1;
            }
        }
        dst->size = srcCount;
        return 1;
    }

    char result = 0;
    unsigned cap = dst->cap;  // src: GUESS (medium)
    if (cap < srcCount) {
        Functor functor = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, dst};  // src: GUESS (medium)
        result = BSTArrayBase_SetAllocSize(&dst->size, &functor, cap, srcCount, 8);
        if (!result)
            return result;
    }

    unsigned cached = dst->size;  // src: GUESS (medium)
    unsigned k = 0;  // src: GUESS (low)
    unsigned cnt = src->size;  // src: GUESS (medium)
    if (cnt) {
        char** srcIt = src->data;  // src: GUESS (medium)
        char** srcEnd = srcIt + cnt;  // src: GUESS (medium)
        for (; srcIt != srcEnd; ++srcIt) {
            if (k >= cached) {
                Functor functor = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, dst};  // src: GUESS (medium)
                unsigned idx = BSTArrayBase_AddUninitialized(&dst->size, &functor, dst->cap, 8);  // src: GUESS (medium)
                if (idx != 0xFFFFFFFFu) {
                    dst->data[idx] = *srcIt;
                    if (*srcIt) RefAdd(*srcIt);
                }
            } else {
                char** dstIt = dst->data + k++;  // src: GUESS (medium)
                Assign(dstIt, *srcIt);
            }
        }
    }
    return 1;
}
