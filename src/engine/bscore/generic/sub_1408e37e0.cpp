// name: `anonymous namespace'::CheckNavmeshPathFilter::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSPathing::CheckLineOfSightFilter; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "types/_A0x279bb6b4__CheckNavmeshPathFilter.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418fc068[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x279bb6b4__CheckNavmeshPathFilter* sub_1408e37e0(_A0x279bb6b4__CheckNavmeshPathFilter* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *((char**)self) = BSPathing_CheckLineOfSightFilter_vftable;
    // bit 0 requests freeing the 0x18-byte object after the vtable is set
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
