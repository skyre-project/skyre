// BSPathing__EdgeFoundVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathing__EdgeFoundVisitor.h
#include "types/BSPathing__EdgeFoundVisitor.h"
#include "types/_A0x6854232c__FindClosestOpenEdgeFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141abca40[];
extern "C" char DAT_141abc988[];
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1411c4c80  name: EdgeFoundVisitor::~EdgeFoundVisitor  // src: GUESS (confidence: medium) (vtable set to derived then base, conditional member teardown, looks like destructor body)
// sub_1411c4c80: SortIntersectingEdgesFunctor -> EdgeFoundVisitor vtable setup with conditional member teardown
void BSPathing__EdgeFoundVisitor::Destruct_1411c4c80() {
    SKD_FN(1411c4c80);
    try {
        // vtable is set to the derived class first, then to the base at the end
        (*(void**)this) = SortIntersectingEdgesFunctor_vftable;
        if (this->edgeDistances) {
            BSScrapArrayAllocator_Deallocate(&this->edgeDistancesAllocator);  // BSScrapArray::Clear
            this->edgeDistanceCount = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&this->edgeDistanceCount);
        }
        (*(void**)this) = BSPathing_EdgeFoundVisitor_vftable;
    } catch (...) {
        throw;
    }
}

// sub_1411c5360  name: BSPathing::EdgeFoundVisitor::`scalar deleting destructor'  // src: FO4_PDB (BSPathing::EdgeFoundVisitor::`scalar deleting destructor', vtable sim 0.73)
// sub_1411c5360: BSPathing::EdgeFoundVisitor scalar deleting dtor (vptr store; if (flags&1) free(this, 8); return this)
BSPathing__EdgeFoundVisitor* BSPathing__EdgeFoundVisitor::Destruct_1411c5360(char flags /* src: GUESS (medium) */) {
    SKD_FN(1411c5360);
    *(char**)this = BSPathing_EdgeFoundVisitor_vftable;  // store vtable pointer
    if (flags & 1)
        operator_delete_sized(this, 8);  // delete flag: free 8-byte object
    return this;  // src: GUESS (low)
}

// sub_1411c5390  name: BSPathing::EdgeFoundVisitor::~EdgeFoundVisitor  // src: EXE (RTTI BSPathing::EdgeFoundVisitor; scalar deleting destructor stores vtbl_141abc988)
// BSPathing::EdgeFoundVisitor scalar deleting dtor: set vptr, optionally sized-free this (0x48).
_A0x6854232c__FindClosestOpenEdgeFunctor* BSPathing__EdgeFoundVisitor::Destruct_1411c5390(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411c5390);
    _A0x6854232c__FindClosestOpenEdgeFunctor* self /* src: GUESS (high) */ = (_A0x6854232c__FindClosestOpenEdgeFunctor*)this;
    // Vptr is reset to the EdgeFoundVisitor vtable before any free.
    *((void**)self) = BSPathing_EdgeFoundVisitor_vftable;
    if (flags & 1) {
        operator_delete_sized(self, 0x48);
    }
    return self;  // src: GUESS (low)
}
