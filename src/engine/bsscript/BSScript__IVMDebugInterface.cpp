// BSScript__IVMDebugInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__IVMDebugInterface.h
#include "types/BSScript__IVMDebugInterface.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b23500[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141497030  name: BSScript::IVMDebugInterface::~IVMDebugInterface  // src: EXE (RTTI BSScript::IVMDebugInterface; scalar deleting destructor slot 0 of vtbl_141b23500)
// Destroys the object; the caller's flag says whether its memory is freed too.
BSScript__IVMDebugInterface* BSScript__IVMDebugInterface::Destruct_141497030(char deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141497030);
    // Reset the object's vtable pointer to the IVMDebugInterface vtable.
    *((void**)this) = BSScript_IVMDebugInterface_vftable;
    // Bit 0 of the flags requests freeing the object itself.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
