// NativeFunction4: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction4.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction4.cpp.
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/NativeFunction4.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "singletons.h"

// sub_140a2d790  name: BSScript::NativeFunction4<BSScript::StaticFunctionTag,void,bool,bool,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction4@UStaticFunctionTag@BSScript@@X_N_NMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction4@UStaticFunctionTag@BSScript@@X_N_NMM@BSScript)
bool NativeFunction4::MarshallAndDispatch_Global_BoolBoolFloatFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2d790);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, bool, bool, float, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}

// sub_140a2da50  name: BSScript::NativeFunction4<BSScript::StaticFunctionTag,bool,TESObjectREFR *,BSFixedString const &,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction4::MarshallAndDispatch_Global_TESObjectREFRStringTESObjectREFRString_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2da50);
    return script::MarshallAndDispatch<script::StaticFunctionTag, bool, TESObjectREFR*, const BSFixedString&, TESObjectREFR*, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
