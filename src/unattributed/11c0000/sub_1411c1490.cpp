// name: BSTArray<BSPathingNode,BSScrapArrayAllocator>::AppendTo<BSPathingNode,BSTArrayHeapAllocator>  // src: FO4_PDB (??$AppendTo@VBSPathingNode@@VBSTArrayHeapAllocator@@@?$BSTArray@VBSPathingNode@@VBSScrapArrayAllocator@@@@QEBA_NAEAV?$BSTArray@VBSPathingNode@@VBSTArrayHeapAllocator@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 27.2, 4.4 above the next one)
// sub_1411c1490: append-copy all 0x48-byte elements of src's array (+8, count +0x18) onto this->arr (+0x90, heap
// BSTArray: data +0, cap +8, size +0x10), growing first; returns the new last index (size - 1).
#include "types/BSPathingSolution.h"
#include "types/BSPathingLocation.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_1411c1490_elem_el.h"

namespace {
// Struct_1411c1490_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411c1490_arr_el {
    unsigned char pathNode[0x48];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1411c1490_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c1490_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c1490_arr) == 0x14, "Struct_1411c1490_arr layout");
}

namespace {
// Struct_1411c1490_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c1490_src {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411c1490_src) == 0x20, "Struct_1411c1490_src layout");
}

extern "C" char DAT_1417e16e8[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* functor /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp /* src: GUESS (low) */, void* functor /* src: GUESS (low) */, unsigned int cur /* src: GUESS (low) */, unsigned int req /* src: GUESS (low) */, int extra /* src: GUESS (low) */);  // 140ce0c10
extern "C" void* BSPathingNode_ctor_03c80(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 141203c80

namespace {
struct HeapFunctor {
    void* vt;
    char* arr;
};
}

extern "C" unsigned sub_1411c1490(BSPathingSolution* self, Struct_1411c1490_src* src) {
    Struct_1411c1490_arr* arr = (Struct_1411c1490_arr*)&self->currentPathingNodes.data;  // src: GUESS (medium) BSTArray header at +0x90
    unsigned requiredCount = src->count + arr->count;  // src: GUESS (medium) existing size + incoming count
    unsigned capacity = arr->capacity;  // src: GUESS (high) BSTArray capacity
    bool grown = true;  // src: GUESS (medium) false if the grow call fails
    if (capacity < requiredCount) {
        HeapFunctor functor = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)arr};  // src: GUESS (medium) heap allocator functor
        grown = BSTArrayBase_SetAllocSize(&arr->count, &functor, capacity, requiredCount, 0x48) != 0;
    }
    if (grown) {
        unsigned count = src->count;  // src: GUESS (high) source element count
        if (count) {
            char* elem = (char*)src->entries;  // src: GUESS (high) source element data
            char* elemEnd = (char*)&((Struct_1411c1490_elem_el*)elem)[count];  // src: GUESS (high) one past last source element
            for (; elem != elemEnd; elem += 0x48) {
                HeapFunctor functor = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)arr};  // src: GUESS (medium) heap allocator functor
                unsigned newIdx = BSTArrayBase_AddUninitialized(&arr->count, &functor, arr->capacity, 0x48);  // src: GUESS (medium) index of appended slot
                if (newIdx != 0xFFFFFFFFu)
                    BSPathingNode_ctor_03c80((char*)&((Struct_1411c1490_arr_el*)(*(char**)arr))[newIdx], elem);
            }
        }
    }
    return self->currentPathingNodes.size - 1;
}
