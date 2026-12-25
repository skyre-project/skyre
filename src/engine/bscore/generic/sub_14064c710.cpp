// name: `anonymous namespace'::ActorTargetCheck::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of ProcessLists::GetActorsFilter; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_14064c710: ProcessLists::GetActorsFilter scalar deleting dtor (sets vptr, optional sized free 0x20)
#include "types/ActorTargetCheck.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418f8870[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" ActorTargetCheck* sub_14064c710(ActorTargetCheck* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = ProcessLists_GetActorsFilter_vftable;
    // bit 0 of flags requests freeing the object (0x20 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;  // src: GUESS (low)
}
