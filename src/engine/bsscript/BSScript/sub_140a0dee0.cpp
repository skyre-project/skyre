// name: BSScript::TypeTraits<TESForm *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESForm *>::GetFromStackFrame: gets the form of any type behind one argument of the stack frame; the native functions with a form as parameter use it)
#include "script_classes.h"

extern "C" TESForm* sub_140a0dee0(const BSScript__StackFrame* frame, unsigned index, unsigned page, script::VirtualMachine* vm) throw(...) {
    return script::GetFromStackFrame<TESForm>({frame, page, vm}, index);
}
