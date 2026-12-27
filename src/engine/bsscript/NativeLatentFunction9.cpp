// NativeLatentFunction9: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeLatentFunction9.h
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeLatentFunction9.h"
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(void* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140a1a5c0  name: BSScript::NativeLatentFunction9<BGSMessage,int,float,float,float,float,float,float,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction9<BGSMessage,int,float,float,float,float,float,float,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1a5c0: scalar deleting dtor (base dtor call; if flags&1, free 0x58-byte object); returns this
NativeLatentFunction9* NativeLatentFunction9::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a1a5c0);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}
