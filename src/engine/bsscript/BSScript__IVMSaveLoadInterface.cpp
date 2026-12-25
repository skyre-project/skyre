// BSScript__IVMSaveLoadInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__IVMSaveLoadInterface.h
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b23440[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141497060  name: BSScript::IVMSaveLoadInterface::`scalar deleting destructor'  // src: FO4_PDB (BSScript::IVMSaveLoadInterface::`scalar deleting destructor', vtref sim 0.73)
BSScript__IVMSaveLoadInterface* BSScript__IVMSaveLoadInterface::sub_141497060(char flags /* src: GUESS (high) */) {
    SKD_FN(141497060);
    *((void**)this) = BSScript_IVMSaveLoadInterface_vftable;  // install this class's vtable
    if ((flags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
