// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction2.cpp.
#include "script_classes.h"
#include "types/BSScript__Object.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/NativeFunction2.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "singletons.h"

// sub_140a3b6a0  name: BSScript::NativeFunction2<TESLevCharacter,void,TESForm *,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction2::MarshallAndDispatch_TESLevCharacter_TESFormUInt(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a3b6a0);
    return script::MarshallAndDispatch<TESLevCharacter, script::InlineNone, script::Inline<TESForm*>, unsigned>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
