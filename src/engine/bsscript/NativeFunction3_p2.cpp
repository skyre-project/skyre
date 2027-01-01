// NativeFunction3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction3.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction3.cpp.
#include "script_classes.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__Object.h"
#include "types/NativeFunction3.h"
#include <stdint.h>
#include "global_names.h"  // global names

// sub_140a5aef0  name: BSScript::NativeFunction3<TESObjectREFR,void,TESTopic*,Actor*,bool>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable& a_baseValue, VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const; class from the RTTI of vtbl_1419aec80)
bool NativeFunction3::MarshallAndDispatch(const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) {
    SKD_FN(140a5aef0);
    return script::MarshallAndDispatch<TESObjectREFR, void, script::Inline<TESTopic*>, Actor*, bool>(this, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
