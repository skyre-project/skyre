// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction1.cpp.
#include "script_classes.h"
#include "types/BSScript__Stack.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
#include "types/TESForm.h"

// sub_140a0f570  name: BSScript::NativeFunction1<Actor,TESObjectARMO*,unsigned int>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable& a_baseValue, VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const; class from the RTTI of vtbl_141996d28)
bool NativeFunction1::MarshallAndDispatch_Actor_UInt_ToTESObjectARMO(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a0f570);
    return script::MarshallAndDispatch<Actor, script::Created<TESObjectARMO, 0x140a0a020>, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2b830  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,BSFixedString const &,unsigned int>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Global_UInt_ToString(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2b830);
    return script::MarshallAndDispatch<script::StaticFunctionTag, const BSFixedString&, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2bd20  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,TESForm *,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_Global_UInt_ToTESForm(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2bd20);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::Created<TESForm, 0x140a291d0>, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a30420  name: BSScript::NativeFunction1<BGSListForm,TESForm *,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_BGSListForm_UInt_ToTESForm(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a30420);
    return script::MarshallAndDispatch<BGSListForm, script::Created<TESForm, 0x140a2fba0>, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a61b10  name: BSScript::NativeFunction1<TESQuest,BGSBaseAlias*,unsigned int>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable& a_baseValue, VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const; class from the RTTI of vtbl_1419b0878)
bool NativeFunction1::MarshallAndDispatch_TESQuest_UInt_ToBGSBaseAlias(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a61b10);
    return script::MarshallAndDispatch<TESQuest, script::Created<BGSBaseAlias, 0x140a611a0>, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
