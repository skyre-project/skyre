// NativeLatentFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeLatentFunction2.h
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeLatentFunction2.h"
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(void* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140a0d330  name: BSScript::NativeLatentFunction2<Actor,bool,TESObjectREFR * __ptr64,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction2<Actor,bool,TESObjectREFR * __ptr64,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0d330: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeLatentFunction2* NativeLatentFunction2::DeletingDtor_Actor(unsigned int flag) {
    SKD_FN(140a0d330);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a32390  name: BSScript::NativeLatentFunction2<ScrollItem,void,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction2<ScrollItem,void,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a32390: calls sub_1414aa340(self); if (flags & 1) releases self via sub_1415a743c(self, 0x58); returns self.
NativeLatentFunction2* NativeLatentFunction2::DeletingDtor_ScrollItem(unsigned int flags) {
    SKD_FN(140a32390);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a33920  name: BSScript::NativeLatentFunction2<SpellItem,void,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction2<SpellItem,void,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, optional sized free (0x58) when flags&1, returns this.
NativeLatentFunction2* NativeLatentFunction2::DeletingDtor_SpellItem(unsigned int flags) {
    SKD_FN(140a33920);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a36590  name: BSScript::NativeLatentFunction2<TESFaction,void,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction2<TESFaction,void,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a36590: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self.
NativeLatentFunction2* NativeLatentFunction2::DeletingDtor_TESFaction(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a36590);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55f10  name: BSScript::NativeLatentFunction2<TESObjectREFR,TESObjectREFR * __ptr64,TESForm * __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction2<TESObjectREFR,TESObjectREFR * __ptr64,TESForm * __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55f10: scalar deleting destructor (base dtor, optional sized free of 0x58-byte object), returns this
NativeLatentFunction2* NativeLatentFunction2::DeletingDtor_TESObjectREFR_TESFormUInt_ToTESObjectREFR(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140a55f10);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    // bit 0 requests freeing the 0x58-byte object after the base dtor
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55f50  name: BSScript::NativeLatentFunction2<TESObjectREFR,void,unsigned int,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction2<TESObjectREFR,void,unsigned int,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55f50: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58) (sized free); return self.
NativeLatentFunction2* NativeLatentFunction2::DeletingDtor_TESObjectREFR_UIntBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55f50);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    // bit 0 requests freeing the 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55f90  name: BSScript::NativeLatentFunction2<TESObjectREFR,void,TESObjectREFR *,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a55f90: scalar deleting destructor (base dtor, then sized free if flags&1), returns this
NativeLatentFunction2* NativeLatentFunction2::DeletingDtor_TESObjectREFR_TESObjectREFRString(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55f90);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    // flags bit 0 set: free the object with its 0x58-byte size
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a55fd0  name: BSScript::NativeLatentFunction2<TESObjectREFR,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeLatentFunction2<TESObjectREFR,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting-dtor shape: base dtor sub_1414aa340(this); if (flag & 1) free(this, 0x58); return this.
NativeLatentFunction2* NativeLatentFunction2::DeletingDtor_TESObjectREFR_StringString_ToBool(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140a55fd0);
    BSScript_NF_util_NativeFunctionBase_dtor(this);
    // bit 0 requests the storage be released (size 0x58)
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}
