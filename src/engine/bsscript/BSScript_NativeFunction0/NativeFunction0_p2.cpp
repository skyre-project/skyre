// NativeFunction0: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction0.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction0.cpp.
#include "script_classes.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/NativeFunction0.h"
#include <windows.h>
#include <stdint.h>
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names

// sub_140a41430  name: BSScript::NativeFunction0<TESObjectLIGH,float>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
bool NativeFunction0::MarshallAndDispatch_TESObjectLIGH_ToFloat(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a41430);
    return script::MarshallAndDispatch<script::Inline<TESObjectLIGH>, float>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
