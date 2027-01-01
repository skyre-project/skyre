// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NativeFunction1.cpp.
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/TESForm.h"
#include "types/NativeFunction1.h"
#include <windows.h>

// (table, addr): addr was missing
namespace {
typedef void (*Fn5)(long long, unsigned, long long, long long, unsigned long long);
}
typedef void (*DispatchFn)(unsigned long long, unsigned int, long long, long long, unsigned long long);

// sub_140a58610  name: BSScript::NativeFunction1<TESObjectREFR,unsigned int,TESForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_TESForm_ToUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a58610);
    return script::MarshallAndDispatch<TESObjectREFR, unsigned, TESForm*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a58bc0  name: BSScript::NativeFunction1<TESObjectREFR,void,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_TESObjectREFR(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a58bc0);
    return script::MarshallAndDispatch<TESObjectREFR, void, script::InlineFrame<TESObjectREFR*>>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a58f50  name: BSScript::NativeFunction1<TESObjectREFR,void,TESForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_TESForm(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a58f50);
    return script::MarshallAndDispatch<TESObjectREFR, void, TESForm*>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
