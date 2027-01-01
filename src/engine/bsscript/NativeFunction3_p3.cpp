// NativeFunction3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction3.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NativeFunction3.cpp.
#include "script_classes.h"
#include "types/NativeFunction3.h"
#include <stdint.h>

// sub_140a5b680  name: BSScript::NativeFunction3<TESObjectREFR,bool,TESForm *,unsigned int,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
bool NativeFunction3::MarshallAndDispatch_TESObjectREFR_TESFormUIntBool_ToBool(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5b680);
    return script::MarshallAndDispatch<TESObjectREFR, bool, TESForm*, unsigned, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
