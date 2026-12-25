// name: `anonymous namespace'::ClipAddingFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BShkbUtils::GraphInspectionFunctor; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140be3f20: GraphInspectionFunctor scalar deleting dtor (vptr store, optional sized delete 0x10)
#include "types/_A0x3d37f7d5__ClipAddingFunctor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a08db8[];

extern "C" _A0x3d37f7d5__ClipAddingFunctor* sub_140be3f20(_A0x3d37f7d5__ClipAddingFunctor* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *((void**)self) = BShkbUtils_GraphInspectionFunctor_vftable;
    // bit 0 set: free the object after the vptr store
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10u);
    return self;  // src: GUESS (low)
}
