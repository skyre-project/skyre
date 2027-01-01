// NativeFunction5: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction5.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction5.cpp.
#include "script_classes.h"
#include "types/NativeFunction5.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "singletons.h"

// sub_140a2e1f0  name: BSScript::NativeFunction5<BSScript::StaticFunctionTag,void,BSFixedString const &,bool,bool,bool,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction5::MarshallAndDispatch_Global_StringBoolBoolBoolBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a2e1f0);
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, const BSFixedString&, bool, bool, bool, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
