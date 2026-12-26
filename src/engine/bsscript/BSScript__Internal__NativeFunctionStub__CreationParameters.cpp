// BSScript__Internal__NativeFunctionStub__CreationParameters: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__NativeFunctionStub__CreationParameters.h
#include "types/BSScript__Internal__NativeFunctionStub__CreationParameters.h"
#include "types/_nested.h"
// sub_1414dc6b0: releases five sub-objects of `this` (+0x38, +0x20, +0x10, +0x8, +0x0), tail-calling the last.
// Opaque_1414dc6b0_base: an object the code only passes on; src: SHAPE (class not known)
struct BSStringPool__Entry;
namespace {
}
struct Opaque_1414dc6b0_base;
extern "C" void BSFixedString_Release(void* str);
extern "C" void BSScript_Internal_VDescTable_RemoveTable(void*);

// sub_1414dc6b0  name: BSScript::Internal::NativeFunctionStub::CreationParameters::~CreationParameters  // src: FO4_PDB (BSScript::Internal::NativeFunctionStub::CreationParameters::~CreationParameters, exact hash of the masked bytes, unique on both sides)
// sub_1414dc6b0: releases five sub-objects of `this` (+0x38, +0x20, +0x10, +0x8, +0x0), tail-calling the last.
long long BSScript__Internal__NativeFunctionStub__CreationParameters::Destruct_1414dc6b0() {
    SKD_FN(1414dc6b0);
    BSScript__Internal__NativeFunctionStub__CreationParameters* base /* src: GUESS (low) (byte-offset view of this, only the shape is known) */ = this;
    BSFixedString_Release(&base->docString);
    BSScript_Internal_VDescTable_RemoveTable(&base->unk20);
    BSFixedString_Release(&base->unk10);
    BSFixedString_Release(&base->objName);
    return ((long long (*)(void*))BSFixedString_Release)(base);
}
