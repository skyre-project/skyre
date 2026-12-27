// BSScript__IStackCallbackFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__IStackCallbackFunctor.h
#include "types/BSScript__IStackCallbackFunctor.h"
extern "C" void BSScript_IStackCallbackFunctor_dtor(void* a);  // 14149c780
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1409f0920  name: BSScript::IStackCallbackFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GIStackCallbackFunctor@BSScript@@UAEPAXI@Z, matched by vtable slot 0x0 of BSScript::IStackCallbackFunctor)
// sub_1409f0920: call sub_14149c780(a1); if (a2 & 1) sub_1415a743c(a1, 0x10); return a1.
BSScript__IStackCallbackFunctor* BSScript__IStackCallbackFunctor::Destruct_1409f0920(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409f0920);
    BSScript_IStackCallbackFunctor_dtor(this);
    // bit 0 of flags selects the extra call with argument 0x10
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
