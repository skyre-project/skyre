// ExtraTerminalState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraTerminalState.h
#include "types/ExtraTerminalState.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017dcc0  name: ExtraTerminalState::~ExtraTerminalState  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraTerminalState())
// BSExtraData scalar deleting dtor: set vtable, conditionally free (size 0x18), return this.
ExtraTerminalState* ExtraTerminalState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017dcc0);
    *((void**)this) = BSExtraData_vftable;
    // bit 0 requests freeing the object after the destructor runs
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
