// NativeLatentFunction5: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeLatentFunction5.h
#include "deleting_destructor.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeLatentFunction5.h"

// sub_140a164a0  name: BSScript::NativeLatentFunction5<BGSKeyword,bool,BGSLocation * __ptr64,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64,unsigned int,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction5<BGSKeyword,bool,BGSLocation * __ptr64,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64,unsigned int,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a164a0: calls base routine on this; if (flag&1) sized free(this,0x58); returns this.
NativeLatentFunction5* NativeLatentFunction5::DeletingDtor_BGSKeyword(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a164a0);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a56110  name: BSScript::NativeLatentFunction5<TESObjectREFR,void,TESObjectREFR *,float,float,float,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
NativeLatentFunction5* NativeLatentFunction5::DeletingDtor_TESObjectREFR_TESObjectREFRFloatFloatFloatBool(unsigned int releaseFlag /* src: GUESS (low) */) {
    SKD_FN(140a56110);
    return DeletingDestructor<script::NativeFunctionBase>(this, releaseFlag);
}

// sub_140a56150  name: BSScript::NativeLatentFunction5<TESObjectREFR,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64,TESObjectREFR * __ptr64,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction5<TESObjectREFR,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64,TESObjectREFR * __ptr64,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a56150: scalar deleting destructor; base teardown, then sized free (0x58) if flags&1.
NativeLatentFunction5* NativeLatentFunction5::DeletingDtor_TESObjectREFR_StringStringTESObjectREFRStringString_ToBool(unsigned int flags) {
    SKD_FN(140a56150);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}
