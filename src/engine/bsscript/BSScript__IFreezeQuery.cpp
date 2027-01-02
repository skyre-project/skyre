// BSScript__IFreezeQuery: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__IFreezeQuery.h
#include "types/BSScript__IFreezeQuery.h"
extern "C" void BSScript_IFreezeQuery_dtor(void* a /* src: GUESS (low) */);  // 141496db0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1409f0800  name: BSScript::IFreezeQuery::`scalar deleting destructor'  // src: LE_MAP (??_GIFreezeQuery@BSScript@@UAEPAXI@Z, matched by vtable slot 0x0 of BSScript::IFreezeQuery)
// sub_1409f0800: Destroys the object; the caller's flag says whether its memory is freed too.
BSScript__IFreezeQuery* BSScript__IFreezeQuery::Destruct_1409f0800(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409f0800);
    BSScript_IFreezeQuery_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
