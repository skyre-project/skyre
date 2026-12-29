// name: BSTArray<BSPathingGoal,BSTArrayHeapAllocator>::CopyTo<BSPathingGoal,BSTArrayHeapAllocator>  // src: FO4_PDB (BSTArray<BSPathingGoal,BSTArrayHeapAllocator>::CopyTo<BSPathingGoal,BSTArrayHeapAllocator>, grow rv6 G1)
// sub_1404f6550: BSTArray<Elem0x50> copy helper
// Draft fk05 checked line by line against the retail asm (2026-11-25); it was a trap stub.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Rec {
    char pad[0x30];
};
}

extern "C" unsigned int BSTArray_BSPathingGoal_BSTArrayHeapAllocator_Add(void* array, void* src);  // 1404f6840
extern "C" unsigned int BSTArray_BSPathingGoal_BSTArrayHeapAllocator_SetSize(void* self, unsigned int want);  // 1404f6a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" char DAT_1417e16e8[];

namespace {
struct Elem {
    unsigned f0;
    unsigned f4;
    unsigned f8;
    unsigned fc;
    Rec rec;
    unsigned f40;
    unsigned f44;
    unsigned f48;
    unsigned f4c;

    __forceinline Elem& operator=(const Elem& r) {
        BSPathingLocation_assign(&rec, &r.rec);
        f40 = r.f40;
        f44 = r.f44;
        f0 = r.f0;
        f4 = r.f4;
        f8 = r.f8;
        f48 = r.f48;
        return *this;
    }
};

struct Arr {
    Elem* data;
    unsigned cap;
    unsigned padC;
    unsigned size;
    unsigned pad14;
};

struct AllocFunctor {
    void** vftbl;
    void* arr;
    __forceinline AllocFunctor(void* a) : vftbl((void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    __forceinline ~AllocFunctor() {}
};
}

extern "C" bool sub_1404f6550(const Arr* src, Arr* arDestArray /* name src: FO4_PDB */) {
    unsigned req = src->size;
    if (arDestArray->size >= req) {
        unsigned idx = 0;
        Elem* b = src->data;
        Elem* e = req ? (b + req) : nullptr;
        for (Elem* p = b; p != e; ++p) {
            arDestArray->data[idx++] = *p;
        }
        BSTArray_BSPathingGoal_BSTArrayHeapAllocator_SetSize(arDestArray, src->size);
        return true;
    }

    unsigned cur = arDestArray->cap;
    if (cur < req) {
        AllocFunctor fn(arDestArray);
        if (!BSTArrayBase_SetAllocSize(&arDestArray->size, &fn, cur, req, 0x50)) {
            return false;
        }
    }

    unsigned oldSize = arDestArray->size;
    unsigned idx = 0;
    unsigned n = src->size;
    Elem* b = src->data;
    Elem* e = n ? (b + n) : nullptr;
    for (Elem* p = b; p != e; ++p) {
        if (idx < oldSize) {
            arDestArray->data[idx++] = *p;
        } else {
            BSTArray_BSPathingGoal_BSTArrayHeapAllocator_Add(arDestArray, p);
        }
    }
    return true;
}
