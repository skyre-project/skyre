// name: BSScript::TypeTraits<TESIdleForm *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESIdleForm *>::GetFromStackFrame: gets the object of the form type 0x4e behind one argument of the stack frame; the native functions with this type use it)
#include "script_classes.h"

extern "C" TESIdleForm* sub_140a0dfd0(const BSScript__StackFrame* frame, unsigned index, unsigned page, script::VirtualMachine* vm) throw(...) {
    return script::GetFromStackFrame<TESIdleForm>({frame, page, vm}, index);
}
