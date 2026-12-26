// name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Calls a global native function that takes one object and returns nothing.
#include "bsscript_variable.h"
#include "types/NativeFunction1.h"
#include "types/BSScript__StackFrame.h"

struct ScriptVirtualMachine;
typedef void (*GlobalFunction)(ScriptVirtualMachine* vm, unsigned int stackID, void* self, unsigned long long argument);

extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* stack, const BSScript__StackFrame* frame);  // 14149e7f0: BSScript::Stack::GetPageForFrame
extern "C" unsigned long long sub_1409fdfd0(BSScript__StackFrame* frame, unsigned int argumentIndex, unsigned int page);  // unpacks an object argument

extern "C" bool sub_140a2c620(NativeFunction1* self, void* /*unused*/, ScriptVirtualMachine* vm, unsigned int stackID, ScriptVariable* result,
                              BSScript__StackFrame* frame) {
    const unsigned int page = BSScript_Stack_GetPageForFrame(frame->parent, frame);
    const unsigned long long argument = sub_1409fdfd0(frame, 0, page);
    ((GlobalFunction)self->stub)(vm, stackID, nullptr, argument);

    const ScriptVariable& none = NoneVariable();
    ScriptVariable nothing = {0, 0};
    BSScript_Variable_Assign(&nothing, &none);
    BSScript_Variable_Assign(result, &nothing);
    BSScript_Variable_Cleanup(&nothing);
    return true;
}
