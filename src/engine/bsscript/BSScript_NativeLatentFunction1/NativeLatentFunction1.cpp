// NativeLatentFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeLatentFunction1.h
#include "deleting_destructor.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeLatentFunction1.h"

// sub_140a217f0  name: BSScript::NativeLatentFunction1<BSScript::StaticFunctionTag,float,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction1<BSScript::StaticFunctionTag,float,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeLatentFunction1* NativeLatentFunction1::DeletingDtor_Global_String_ToFloat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a217f0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a55e10  name: BSScript::NativeLatentFunction1<TESObjectREFR,void,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction1<TESObjectREFR,void,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55e10: scalar deleting dtor; base dtor, optional sized free (0x58) when flags&1, returns this.
NativeLatentFunction1* NativeLatentFunction1::DeletingDtor_TESObjectREFR_Float(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55e10);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a55e50  name: BSScript::NativeLatentFunction1<TESObjectREFR,void,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction1<TESObjectREFR,void,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55e50: scalar deleting dtor thunk; calls base dtor, frees (size 0x58) if flag bit0 set, returns this.
NativeLatentFunction1* NativeLatentFunction1::DeletingDtor_TESObjectREFR_TESObjectREFR(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55e50);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a55e90  name: BSScript::NativeLatentFunction1<TESObjectREFR,void,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction1<TESObjectREFR,void,bool>::`scalar deleting destructor', vtable sim 0.74)
NativeLatentFunction1* NativeLatentFunction1::DeletingDtor_TESObjectREFR_Bool(unsigned int flags /* src: GUESS (high) (bit 0 selects the free) */) {
    SKD_FN(140a55e90);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a55ed0  name: BSScript::NativeLatentFunction1<TESObjectREFR,bool,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction1<TESObjectREFR,bool,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeLatentFunction1* NativeLatentFunction1::DeletingDtor_TESObjectREFR_String_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55ed0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a616d0  name: BSScript::NativeLatentFunction1<TESQuest,bool,int>::`scalar deleting destructor'  // src: FO4_PDB (order: between 140a61690 and 140a61880; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 85, here 52)
NativeLatentFunction1* NativeLatentFunction1::DeletingDtor_TESQuest(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a616d0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a62ef0  name: BSScript::NativeLatentFunction1<TESSound,bool,TESObjectREFR *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
NativeLatentFunction1* NativeLatentFunction1::DeletingDtor_TESSound(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a62ef0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a662f0  name: BSScript::NativeLatentFunction1<BSScript::StaticFunctionTag,void,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction1<BSScript::StaticFunctionTag,void,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a662f0: scalar deleting dtor thunk (base dtor, then optional sized delete of 0x58 bytes), returns this
NativeLatentFunction1* NativeLatentFunction1::DeletingDtor_Global_Float(unsigned int flags) {
    SKD_FN(140a662f0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}
