// name: `anonymous namespace'::CheckLineOfSightTriangleFlagFiltersAdapter::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSPathing::CheckLineOfSightFilter; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_141209ff0: scalar deleting dtor for BSPathing::CheckLineOfSightFilter (vptr store, optional free of 16 bytes), returns this
#include "types/_A0x9196ac74__CheckLineOfSightTriangleFlagFiltersAdapter.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418fc068[];

extern "C" _A0x9196ac74__CheckLineOfSightTriangleFlagFiltersAdapter* sub_141209ff0(_A0x9196ac74__CheckLineOfSightTriangleFlagFiltersAdapter* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (medium) */) {
    *(void**)self = BSPathing_CheckLineOfSightFilter_vftable;  // reset vptr to CheckLineOfSightFilter vtable
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x10);  // bit 0: free the 16-byte block
    return self;  // src: GUESS (low)
}
