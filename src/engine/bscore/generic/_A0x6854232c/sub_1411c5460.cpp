// name: `anonymous namespace'::PathSmootherRayCastBuildNodesForLargeZDelta::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IPathSmootherRayCast; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Destructor: reset vtable, clear the array at +0x10 if non-empty, run base cleanup, free self when flags&1.
#include "types/_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta.h"
#include "global_names.h"  // global names
struct ScrapArray;
namespace {
struct Guard {
    char* p;
    ~Guard() {}
};
}
extern "C" char DAT_141abca70[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void IPathSmootherRayCast_dtor_0aa60(void* a);  // 14120aa60
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta* sub_1411c5460(_A0x6854232c__PathSmootherRayCastBuildNodesForLargeZDelta* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    Guard g{((char*)self)};  // src: GUESS (low)
    *(void**)self = PathSmootherRayCastBuildNodesForLargeZDelta_vftable;
    if (self->nodeData.data) {
        BSScrapArrayAllocator_Deallocate(&self->nodes);  // BSScrapArray::Clear
        self->nodeData.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->nodeData.size);
    IPathSmootherRayCast_dtor_0aa60(self);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x60);
    return self;  // src: GUESS (low)
}
