// name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,TESWordOfPower *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Runs a static native Papyrus function that takes one object and returns nothing.
#include "bsscript_variable.h"
#include "types/NativeFunction1.h"

struct ScriptStack;  // BSScript::Stack
struct VirtualMachine;  // BSScript::Internal::VirtualMachine
struct ScriptStackFrame {  // BSScript::StackFrame
    ScriptStack* parent;  // 00
};

using Callback = void(VirtualMachine* vm, unsigned stackID, void* self, void* argument);

extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* frame);  // 14149e7f0: BSScript::Stack::GetPageForFrame
// The object passed as argument `index`, as the type the native function wants; null if it is none.
extern "C" void* BSScript_TypeTraits_TESWordOfPower_GetFromStackFrame(ScriptStackFrame* frame, unsigned index, unsigned page, VirtualMachine* vm);  // 140a2aef0

extern "C" bool sub_140a2c740(NativeFunction1* self, void* /*baseValue*/, VirtualMachine* vm, unsigned stackID, ScriptVariable* result, ScriptStackFrame* frame) {
    unsigned page = BSScript_Stack_GetPageForFrame(frame->parent, frame);
    void* argument = BSScript_TypeTraits_TESWordOfPower_GetFromStackFrame(frame, 0, page, vm);
    ((Callback*)self->stub)(vm, stackID, nullptr, argument);

    const ScriptVariable& none = NoneVariable();
    ScriptVariable value = {};
    BSScript_Variable_Assign(&value, &none);
    BSScript_Variable_Assign(result, &value);
    BSScript_Variable_Cleanup(&value);
    return true;
}
