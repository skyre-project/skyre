// name: `anonymous namespace'::SortIntersectingEdgesFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSPathing::EdgeFoundVisitor; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
#include "types/_A0x6854232c__SortIntersectingEdgesFunctor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141abca40[];
extern "C" char DAT_141abc988[];
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" _A0x6854232c__SortIntersectingEdgesFunctor* sub_1411c54e0(_A0x6854232c__SortIntersectingEdgesFunctor* self /* src: GUESS (high) */, char deleteFlag /* src: GUESS (medium) */) {
    // Vtable is set first, then the owned member is torn down if it exists.
    *(void**)self = SortIntersectingEdgesFunctor_vftable;
    if (self->edgeDistances) {
        // sub_140ce11f0 is BSScrapArray::Clear, run on the member at +0x8.
        BSScrapArrayAllocator_Deallocate(&self->edgeDistancesAllocator);
        self->edgeDistanceCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->edgeDistanceCount);
    *(void**)self = BSPathing_EdgeFoundVisitor_vftable;
    // Bit 0 requests releasing the 0x48-byte block itself.
    if (deleteFlag & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x48);
    return self;  // src: GUESS (low)
}
