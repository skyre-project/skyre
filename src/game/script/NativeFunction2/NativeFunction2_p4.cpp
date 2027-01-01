// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NativeFunction2.cpp.
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/TESForm.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "singletons.h"

// sub_140a39c00  name: BSScript::NativeFunction2<TESForm,void,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_TESForm_TESObjectREFRString(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a39c00);
    return script::MarshallAndDispatch<TESForm, script::InlineNone, TESObjectREFR*, const BSFixedString&>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
