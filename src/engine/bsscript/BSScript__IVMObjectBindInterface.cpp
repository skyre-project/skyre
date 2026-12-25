// BSScript__IVMObjectBindInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__IVMObjectBindInterface.h
#include "types/BSScript__IVMObjectBindInterface.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b21cd0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14148d220  name: BSScript::IVMObjectBindInterface::`scalar deleting destructor'  // src: FO4_PDB (BSScript::IVMObjectBindInterface::`scalar deleting destructor', vtable sim 0.73)
// sub_14148d220: IVMObjectBindInterface scalar deleting dtor (set vptr; if (flags&1) delete(this,8); return this)
BSScript__IVMObjectBindInterface* BSScript__IVMObjectBindInterface::Destruct_14148d220(char flags) {
    SKD_FN(14148d220);
    *(void**)this = BSScript_IVMObjectBindInterface_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
