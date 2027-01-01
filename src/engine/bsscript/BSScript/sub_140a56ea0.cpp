// name: BSScript::TypeTraits<TESNPC *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESNPC *>::GetFromStackFrame: gets the object of the form type 0x2b behind one argument of the stack frame; the native functions with this type use it)
#include "script_classes.h"

extern "C" TESNPC* sub_140a56ea0(const BSScript__StackFrame* frame, unsigned index, unsigned page, script::VirtualMachine* vm) throw(...) {
    return script::GetFromStackFrame<TESNPC>({frame, page, vm}, index);
}
