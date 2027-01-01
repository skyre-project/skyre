// name: BSScript::TypeTraits<TESShout *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESShout *>::GetFromStackFrame: gets the object of the form type 0x77 behind one argument of the stack frame; the native functions with this type use it)
#include "script_classes.h"

extern "C" TESShout* sub_140a0e0d0(const BSScript__StackFrame* frame, unsigned index, unsigned page, script::VirtualMachine* vm) throw(...) {
    return script::GetFromStackFrame<TESShout>({frame, page, vm}, index);
}
