// name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,Actor *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a2c240: BSScript native function wrapper (1 optional arg, type 0x3E, void return)
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Object.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" bool sub_140a2c240(const NativeFunction1* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<script::StaticFunctionTag, script::InlineNone, script::Inline<Actor*>>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
