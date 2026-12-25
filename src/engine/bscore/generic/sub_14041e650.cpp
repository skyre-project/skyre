// name: `anonymous namespace'::WarmthCalcFunc::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of InventoryChanges::IItemChangeVisitor; 6 of 6 other sourced functions in this slot have the name)
// IItemChangeVisitor scalar deleting dtor: set vptr; if (flags&1) free(this, 0x10); return this.
#include "types/_A0x2dbbcb74__armthCalcFunc.h"
#include "global_names.h"  // global names
extern "C" char DAT_141805898[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x2dbbcb74__armthCalcFunc* sub_14041e650(_A0x2dbbcb74__armthCalcFunc* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    *((void**)self) = InventoryChanges_IItemChangeVisitor_vftable;
    // bit 0 of flags requests freeing the 0x10-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
