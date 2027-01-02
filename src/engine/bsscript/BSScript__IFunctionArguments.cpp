// BSScript__IFunctionArguments: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__IFunctionArguments.h
#include "deleting_destructor.h"
#include "types/BSScript__IFunctionArguments.h"

// sub_140384ad0  name: BSScript::IFunctionArguments::`scalar deleting destructor'  // src: LE_MAP (??_GIFunctionArguments@BSScript@@UAEPAXI@Z, matched by vtable slot 0x0 of BSScript::IFunctionArguments)
// sub_140384ad0: calls sub_141496cd0(this); if (flags & 1) sub_1415a743c(this, 8); returns this.
BSScript__IFunctionArguments* BSScript__IFunctionArguments::sub_140384ad0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140384ad0);
    // Bit 0 of flags requests freeing the 8-byte object after cleanup.
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 8);
}
