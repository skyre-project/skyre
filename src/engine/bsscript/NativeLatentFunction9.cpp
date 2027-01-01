// NativeLatentFunction9: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeLatentFunction9.h
#include "deleting_destructor.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeLatentFunction9.h"

// sub_140a1a5c0  name: BSScript::NativeLatentFunction9<BGSMessage,int,float,float,float,float,float,float,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction9<BGSMessage,int,float,float,float,float,float,float,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a1a5c0: scalar deleting dtor (base dtor call; if flags&1, free 0x58-byte object); returns this
NativeLatentFunction9* NativeLatentFunction9::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a1a5c0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}
