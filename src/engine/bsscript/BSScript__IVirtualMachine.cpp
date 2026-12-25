// BSScript__IVirtualMachine: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__IVirtualMachine.h
#include "types/BSScript__IVirtualMachine.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b23518[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141497090  name: BSScript::IVirtualMachine::~IVirtualMachine  // src: EXE (RTTI BSScript::IVirtualMachine; scalar deleting destructor slot 0 of vtbl_141b23518)
// BSScript::IVirtualMachine scalar deleting dtor: set vtable; if (flags & 1) sized-delete(this, 0x10); return this.
BSScript__IVirtualMachine* BSScript__IVirtualMachine::Destruct_141497090(char flags /* src: GUESS (medium) */) {
    SKD_FN(141497090);
    // Install the IVirtualMachine vtable before any optional free.
    *((void**)this) = BSScript_IVirtualMachine_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
