// NativeLatentFunction4: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeLatentFunction4.h
#include "deleting_destructor.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeLatentFunction4.h"

// sub_140a0d370  name: BSScript::NativeLatentFunction4<Actor,int,bool,BGSListForm *,bool,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
NativeLatentFunction4* NativeLatentFunction4::DeletingDtor_Actor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0d370);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a2ac70  name: BSScript::NativeLatentFunction4<BSScript::StaticFunctionTag,bool,TESObjectREFR *,BSFixedString const &,TESObjectREFR *,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 288 of 288 other functions with a known name in this slot have it)
// Scalar deleting destructor: base dtor, then sized delete (0x58) if flag bit 0 is set; returns this.
NativeLatentFunction4* NativeLatentFunction4::DeletingDtor_StaticFunctionTag(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2ac70);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a56090  name: BSScript::NativeLatentFunction4<TESObjectREFR,void,float,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction4<TESObjectREFR,void,float,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
NativeLatentFunction4* NativeLatentFunction4::DeletingDtor_TESObjectREFR_FloatFloatFloatFloat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a56090);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a560d0  name: BSScript::NativeLatentFunction4<TESObjectREFR,void,TESForm * __ptr64,unsigned int,bool,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction4<TESObjectREFR,void,TESForm * __ptr64,unsigned int,bool,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeLatentFunction4* NativeLatentFunction4::DeletingDtor_TESObjectREFR_TESFormUIntBoolTESObjectREFR(unsigned int flags) {
    SKD_FN(140a560d0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}
