// BSScript__IForEachScriptObjectFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__IForEachScriptObjectFunctor.h
#include "types/BSScript__IForEachScriptObjectFunctor.h"
#include <windows.h>
extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void* a);  // 141496d90
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1403405b0  name: BSScript::IForEachScriptObjectFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GIForEachScriptObjectFunctor@BSScript@@UAEPAXI@Z, matched by vtable slot 0x0 of BSScript::IForEachScriptObjectFunctor)
// sub_1403405b0: scalar deleting destructor (dtor, then optional free of 8-byte object, returns this)
BSScript__IForEachScriptObjectFunctor* BSScript__IForEachScriptObjectFunctor::Destruct_1403405b0(unsigned int shouldFree /* src: GUESS (high) */) {
    SKD_FN(1403405b0);
    BSScript_IForEachScriptObjectFunctor_dtor(this);
    // bit 0 of the flags argument selects whether the object's memory is freed
    if ((shouldFree & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
