// NativeLatentFunction3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeLatentFunction3.h
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeLatentFunction3.h"
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(void* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140a33960  name: BSScript::NativeLatentFunction3<SpellItem,void,TESObjectREFR * __ptr64,Actor * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction3<SpellItem,void,TESObjectREFR * __ptr64,Actor * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a33960: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeLatentFunction3* NativeLatentFunction3::DeletingDtor_SpellItem(unsigned int flag) {
    SKD_FN(140a33960);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a56010  name: BSScript::NativeLatentFunction3<TESObjectREFR,void,float,float,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; the LE vtable of the class has the same number of slots and this function there; 295 of 295 other sourced functions in this slot have the name)
// sub_140a56010: scalar deleting destructor wrapper (base dtor; if (flags&1) sized delete(this,0x58); return this)
NativeLatentFunction3* NativeLatentFunction3::DeletingDtor_TESObjectREFR_FloatFloatFloat(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a56010);
    // Base destructor runs first, then the sized delete is optional (bit 0 of flags).
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a56050  name: BSScript::NativeLatentFunction3<TESObjectREFR,void,TESForm *,unsigned int,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a56050: scalar deleting destructor (base dtor, then sized free of 0x58 bytes if flags&1)
NativeLatentFunction3* NativeLatentFunction3::DeletingDtor_TESObjectREFR_TESFormUIntBool(unsigned int flags) {
    SKD_FN(140a56050);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}
