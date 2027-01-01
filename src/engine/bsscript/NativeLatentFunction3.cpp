// NativeLatentFunction3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeLatentFunction3.h
#include "deleting_destructor.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeLatentFunction3.h"

// sub_140a33960  name: BSScript::NativeLatentFunction3<SpellItem,void,TESObjectREFR * __ptr64,Actor * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction3<SpellItem,void,TESObjectREFR * __ptr64,Actor * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeLatentFunction3* NativeLatentFunction3::DeletingDtor_SpellItem(unsigned int flag) {
    SKD_FN(140a33960);
    return DeletingDestructor<script::NativeFunctionBase>(this, flag);
}

// sub_140a56010  name: BSScript::NativeLatentFunction3<TESObjectREFR,void,float,float,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; the LE vtable of the class has the same number of slots and this function there; 295 of 295 other sourced functions in this slot have the name)
// sub_140a56010: scalar deleting destructor wrapper (base dtor; if (flags&1) sized delete(this,0x58); return this)
NativeLatentFunction3* NativeLatentFunction3::DeletingDtor_TESObjectREFR_FloatFloatFloat(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a56010);
    // Base destructor runs first, then the sized delete is optional (bit 0 of flags).
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}

// sub_140a56050  name: BSScript::NativeLatentFunction3<TESObjectREFR,void,TESForm *,unsigned int,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a56050: scalar deleting destructor (base dtor, then sized free of 0x58 bytes if flags&1)
NativeLatentFunction3* NativeLatentFunction3::DeletingDtor_TESObjectREFR_TESFormUIntBool(unsigned int flags) {
    SKD_FN(140a56050);
    return DeletingDestructor<script::NativeFunctionBase>(this, flags);
}
