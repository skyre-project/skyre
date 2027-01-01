// name: BSScript::NativeFunction1<TESEffectShader,void,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a344c0: 2-arg native function callback thunk with void return (sets out Variable to static empty)
#include "script_classes.h"
#include "types/BSScript__StackFrame.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" bool sub_140a344c0(const NativeFunction1* self, const script::Variable* arSelf, script::VirtualMachine* arVM, unsigned auiStackID, script::Variable* arRetVal, BSScript__StackFrame* arStackFrame) throw(...) {
    return script::MarshallAndDispatch<TESEffectShader, script::InlineNone, TESObjectREFR*>(self, arSelf, arVM, auiStackID, arRetVal, arStackFrame);
}
