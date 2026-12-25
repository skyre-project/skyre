// BSShaderProperty__ForEachVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderProperty__ForEachVisitor.h
#include "types/BSShaderProperty__ForEachVisitor.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418021e0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140216330  name: BSShaderProperty::ForEachVisitor::`scalar deleting destructor'  // src: LE_MAP (??_GForEachVisitor@BSShaderProperty@@UAEPAXI@Z, matched by vtable slot 0x0 of BSShaderProperty::ForEachVisitor)
// ForEachVisitor scalar deleting destructor: set vtable, conditional sized free, return this.
BSShaderProperty__ForEachVisitor* BSShaderProperty__ForEachVisitor::Destruct_140216330(char flags /* src: GUESS (medium) */) {
    SKD_FN(140216330);
    *(char**)this = BSShaderProperty_ForEachVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
