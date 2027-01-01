// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/TESForm.h"
#include "types/BGSRefAlias.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction2.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1409fde50  name: BSScript::NativeFunction2<ActiveEffect,void,TESObjectREFR*,BSFixedString const&>::~NativeFunction2  // src: GUESS (confidence: high) (slot 0 of the NativeFunction2 vtable; calls NativeFunctionBase dtor sub_1414aa340, frees 0x58 bytes when flags)
// sub_1409fde50: calls sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); returns this.
NativeFunction2* NativeFunction2::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1409fde50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1409fde90  name: BSScript::NativeFunction2<ActiveEffect,bool,TESObjectREFR *,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_1409fde90: base-dtor call, then optional sized free (size 0x58) when flags bit0 set; returns self
NativeFunction2* NativeFunction2::DeletingDtor_ActiveEffect_TESObjectREFRString_ToBool(unsigned int flags) {
    SKD_FN(1409fde90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1409fe980  name: BSScript::NativeFunction2<ActiveEffect,void,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_ActiveEffect_TESObjectREFRString(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(1409fe980);
    return script::MarshallAndDispatch<ActiveEffect, script::InlineNone, TESObjectREFR*, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_1409feb00  name: BSScript::NativeFunction2<ActiveEffect,bool,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_ActiveEffect_TESObjectREFRString_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(1409feb00);
    return script::MarshallAndDispatch<ActiveEffect, bool, TESObjectREFR*, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a154d0  name: BSScript::NativeFunction2<BGSBaseAlias,void,TESObjectREFR *,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// Scalar deleting destructor: runs base dtor sub_1414aa340, frees 0x58-byte object if flags&1, returns this.
NativeFunction2* NativeFunction2::DeletingDtor_BGSBaseAlias_TESObjectREFRString(unsigned int flags) {
    SKD_FN(140a154d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a15510  name: BSScript::NativeFunction2<BGSBaseAlias,bool,TESObjectREFR *,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a15510: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self
NativeFunction2* NativeFunction2::DeletingDtor_BGSBaseAlias_TESObjectREFRString_ToBool(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a15510);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a15c30  name: BSScript::NativeFunction2<BGSBaseAlias,void,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction2::MarshallAndDispatch_BGSBaseAlias_TESObjectREFRString(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a15c30);
    return script::MarshallAndDispatch<BGSBaseAlias, script::InlineNone, TESObjectREFR*, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a15db0  name: BSScript::NativeFunction2<BGSBaseAlias,bool,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction2::MarshallAndDispatch_BGSBaseAlias_TESObjectREFRString_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a15db0);
    return script::MarshallAndDispatch<BGSBaseAlias, bool, TESObjectREFR*, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a21730  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,BSScript::Object * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,BSScript::Object * __ptr64>::`scalar deleting destructor', tufill sim 0.74)
// Scalar deleting destructor: base dtor, optional sized free (size 0x58), returns this.
NativeFunction2* NativeFunction2::DeletingDtor_Global_TESObjectREFRString(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(140a21730);
    // Run the base destructor first, then free the block only when the delete flag (bit 0) is set.
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a39140  name: BSScript::NativeFunction2<TESForm,void,TESObjectREFR *,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// Scalar deleting destructor: base dtor sub_1414aa340(this); if (flags & 1) free(this, 0x58); return this.
NativeFunction2* NativeFunction2::DeletingDtor_TESForm_TESObjectREFRString(unsigned int flags) {
    SKD_FN(140a39140);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a39180  name: BSScript::NativeFunction2<TESForm,bool,TESObjectREFR *,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a39180: scalar deleting destructor (base dtor, then sized delete if flags&1), returns this
NativeFunction2* NativeFunction2::DeletingDtor_TESForm_TESObjectREFRString_ToBool(unsigned int flags) {
    SKD_FN(140a39180);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a39d80  name: BSScript::NativeFunction2<TESForm,bool,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction2::MarshallAndDispatch_TESForm_TESObjectREFRString_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a39d80);
    return script::MarshallAndDispatch<TESForm, bool, TESObjectREFR*, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a55910  name: BSScript::NativeFunction2<TESObjectREFR,bool,TESObjectREFR *,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a55910: scalar deleting-dtor thunk; calls base dtor, frees with size 0x58 if bit0 of flags set, returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_TESObjectREFRString_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55910);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit0 requests the sized delete (object size 0x58)
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a5a700  name: BSScript::NativeFunction2<TESObjectREFR,bool,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_TESObjectREFR_TESObjectREFRString_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5a700);
    return script::MarshallAndDispatch<TESObjectREFR, script::Late<bool>, script::InlineFrame<TESObjectREFR*>, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
