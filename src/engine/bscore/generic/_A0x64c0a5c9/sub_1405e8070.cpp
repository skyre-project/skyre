// name: `anonymous namespace'::CellAcousticSpaceListener::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<BGSActorCellEvent>; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// Scalar deleting dtor for BSTEventSink<BGSActorCellEvent>: set vptr; if (flags&1) free(this, 8); return this.
#include "types/_A0x64c0a5c9__CellAcousticSpaceListener.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418e4b78[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x64c0a5c9__CellAcousticSpaceListener* sub_1405e8070(_A0x64c0a5c9__CellAcousticSpaceListener* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = BSTEventSink_BGSActorCellEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
