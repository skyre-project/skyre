// BSNavmeshInfoMap__IVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshInfoMap__IVisitor.h
#include "types/BSNavmeshInfoMap__IVisitor.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418da7f8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1404c7880  name: BSNavmeshInfoMap::IVisitor::~IVisitor  // src: EXE (RTTI BSNavmeshInfoMap::IVisitor; stores vtbl_1418da7f8 as its own vptr)
BSNavmeshInfoMap__IVisitor* BSNavmeshInfoMap__IVisitor::Destruct_1404c7880(char flags /* src: GUESS (medium) */) {
    SKD_FN(1404c7880);
    *((void**)this) = BSNavmeshInfoMap_IVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
