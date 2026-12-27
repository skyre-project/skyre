// NativeLatentFunction4: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeLatentFunction4.h
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeLatentFunction4.h"
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140a0d370  name: BSScript::NativeLatentFunction4<Actor,int,bool,BGSListForm *,bool,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
NativeLatentFunction4* NativeLatentFunction4::DeletingDtor_Actor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0d370);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests the extra cleanup call
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2ac70  name: BSScript::NativeLatentFunction4<BSScript::StaticFunctionTag,bool,TESObjectREFR *,BSFixedString const &,TESObjectREFR *,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 288 of 288 other functions with a known name in this slot have it)
// Scalar deleting destructor: base dtor, then sized delete (0x58) if flag bit 0 is set; returns this.
NativeLatentFunction4* NativeLatentFunction4::DeletingDtor_StaticFunctionTag(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2ac70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x58);
    return this;
}

// sub_140a56090  name: BSScript::NativeLatentFunction4<TESObjectREFR,void,float,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction4<TESObjectREFR,void,float,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor: calls base dtor sub_1414aa340, then sized free (0x58) if flag bit 0 set; returns this.
NativeLatentFunction4* NativeLatentFunction4::DeletingDtor_TESObjectREFR_FloatFloatFloatFloat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a56090);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests the sized delete path (0x58 bytes)
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x58);
    return this;
}

// sub_140a560d0  name: BSScript::NativeLatentFunction4<TESObjectREFR,void,TESForm * __ptr64,unsigned int,bool,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction4<TESObjectREFR,void,TESForm * __ptr64,unsigned int,bool,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a560d0: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self
NativeLatentFunction4* NativeLatentFunction4::DeletingDtor_TESObjectREFR_TESFormUIntBoolTESObjectREFR(unsigned int flags) {
    SKD_FN(140a560d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}
