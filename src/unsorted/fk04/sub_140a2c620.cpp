// name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Calls a global native function that takes one object and returns nothing.
#include "script_classes.h"
#include "bsscript_variable.h"
#include "types/NativeFunction1.h"
#include "types/BSScript__StackFrame.h"

extern "C" bool sub_140a2c620(const NativeFunction1* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, TESObjectREFR*>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
