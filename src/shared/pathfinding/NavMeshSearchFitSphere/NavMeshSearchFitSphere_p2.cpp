// NavMeshSearchFitSphere: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshSearchFitSphere.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NavMeshSearchFitSphere.cpp.
#include "types/NavMeshSearchFitSphere.h"
#include "types/_nested.h"
#include "mem_ref_hold_crc_array_swap.h"
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404eb4a0_elems20_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1404eb4a0_elems20_el {
    unsigned char unk00[0x20];  // 00
};
}
namespace {
// Struct_1404eb4a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404eb4a0_node {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    unsigned long long unk28;  // 28
    unsigned char _pad_30[0x8];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_1404eb4a0_node) == 0x40, "Struct_1404eb4a0_node layout");
}
namespace {
// Struct_1404eb4a0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404eb4a0_rec {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404eb4a0_rec) == 0x20, "Struct_1404eb4a0_rec layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
// BSTArrayBase::IAllocatorFunctor vtable
namespace {
// the functor retail builds: {0x1417e16e8, array}, reset to 0x1417e1408 when it goes out of scope. (HeapAllocFn from
// mem_ref_hold_crc_array_swap.h is an invented C++ class: its compiler vptr made the grow callee call empty methods.)
struct RetailHeapFn {
    void* vt;
    void* arr;
    explicit RetailHeapFn(void* a) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~RetailHeapFn() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
extern "C" unsigned int BSTArray_Add_ebf20(void* arr, void* rec);  // 1404ebf20
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

// sub_1404eb4a0  name: AStarSearch<BSFastNavmeshTriLocation,void *,3>::GetPathToNode<BSTArrayHeapAllocator>  // src: FO4_PDB (??$GetPathToNode@VBSTArrayHeapAllocator@@@?$AStarSearch@UBSFastNavmeshTriLocation@@PEAX$02@@QEAAXPEBV?$AStarNode@UBSFastNavmeshTriLocation@@PEAX@@AEAV?$BSTArray@UBSFastNavmeshTriLocation@@VBSTArrayHeapAllocator@@@@AEAV?$BSTArray@PEAXVBSTArrayHeapAllocator@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 24.7, 17.4 above the next one)
// sub_1404eb4a0 -- sibling of sub_1404e5300 for a different record layout: flattens a 0x38-chained list into
// elems20 (0x20-byte elements {qword +8, word +0x10, dwords +0x18/+0x1c/+0x20}) and elems8 (8-byte elements, qword
// +0x28), hands the tail record to sub_1404ebf20, then reverses elems20 with sub_140ce0f40 swaps and elems8 with
// inline qword exchanges.
void NavMeshSearchFitSphere::sub_1404eb4a0(void* node__p, clib::BSTArray<void>* elems20 /* src: GUESS (medium) */, clib::BSTArray<void>* elems8 /* src: GUESS (medium) */) {
    SKD_FN(1404eb4a0);
    Struct_1404eb4a0_node* node = (Struct_1404eb4a0_node*)node__p;
    if (!node) return;
    u64 swapLo = 0;  // src: GUESS (low)
    if (elems20->data) elems20->size = 0;
    if (elems8->data) elems8->size = 0;
    unsigned want = elems20->size + 0x20;
    if (want > elems20->capacity) {
        RetailHeapFn f((char*)elems20);
        BSTArrayBase_SetAllocSize(&elems20->size, &f, elems20->capacity, want, 0x20);
    }
    want = elems8->size + 0x20;
    if (want > elems8->capacity) {
        RetailHeapFn f((char*)elems8);
        BSTArrayBase_SetAllocSize(&elems8->size, &f, elems8->capacity, want, 8);
    }
    void** nextLink = &node->unk38;  // src: GUESS (medium)
    if ((*nextLink)) {
        do {
            unsigned slot;  // src: GUESS (medium)
            {
                RetailHeapFn f((char*)elems20);
                slot = BSTArrayBase_AddUninitialized(&elems20->size, &f, elems20->capacity, 0x20);
            }
            if (slot != 0xffffffffu) {
                Struct_1404eb4a0_rec* rec = (Struct_1404eb4a0_rec*)&((Struct_1404eb4a0_elems20_el*)(*(char**)elems20))[(unsigned long long)slot];  // src: GUESS (medium)
                rec->unk00 = node->unk08;
                rec->unk08 = node->unk10;
                rec->unk10 = node->unk18;
                rec->unk14 = node->unk1C;
                rec->unk18 = node->unk20;
            }
            {
                RetailHeapFn f((char*)elems8);
                slot = BSTArrayBase_AddUninitialized(&elems8->size, &f, elems8->capacity, 8);
            }
            if (slot != 0xffffffffu) {
                ((unsigned long long*)(*(char**)elems8))[slot] = node->unk28;
            }
            node = (Struct_1404eb4a0_node*)*nextLink;
            nextLink = &node->unk38;
        } while ((char*)*nextLink);
        swapLo = 0;
    }
    BSTArray_Add_ebf20(elems20, &node->unk08);
    char scratch[16];
    unsigned n = elems20->size;
    if (n > 1) {
        unsigned i = 0;
        unsigned j = n - 1;
        if (j) {
            do {
                MemSwapViaTemp((char*)&((Struct_1404eb4a0_elems20_el*)(*(char**)elems20))[i], (char*)&((Struct_1404eb4a0_elems20_el*)(*(char**)elems20))[j], scratch, 0x20);
                ++i;
                --j;
            } while (i < j);
        }
    }
    n = elems8->size;
    if (n > 1) {
        unsigned long long j = n - 1;
        if ((unsigned)j) {
            do {
                unsigned long long* elems = (unsigned long long*)elems8->data;  // src: GUESS (low)
                u64 tmp = elems[swapLo];  // src: GUESS (low)
                elems[swapLo] = elems[j];
                elems[j] = tmp;
                swapLo = (unsigned)(swapLo + 1);
                j = (unsigned)(j - 1);
            } while ((unsigned)swapLo < (unsigned)j);
        }
    }
}

// sub_1404eb990  name: AStarQueue<BSFastNavmeshTriLocation,void*>::AStarQueue<BSFastNavmeshTriLocation,void*>  // src: FO4_PDB (order: AStarQueue<BSFastNavmeshTriLocation,void * __ptr64>::AStarQueue<BSFastNavmeshTriLocation,void * __ptr64>; same size, bytes alike, no other candidate close; FO4 size 41, here 41)
// sub_1404eb990: init float -1.0 at +0, memset 0xA0 bytes at +8, return self
NavMeshSearchFitSphere* NavMeshSearchFitSphere::Construct_1404eb990() {
    SKD_FN(1404eb990);
    *(unsigned int*)this = 0xBF800000u;  // -1.0f stored over the first dword (vtbl slot position)
    crt_memset(&this->nodeHeap, 0, 0xA0);  // memset of the 0xA0-byte block at +8 (zero fill)
    return this;  // src: GUESS (low)
}
