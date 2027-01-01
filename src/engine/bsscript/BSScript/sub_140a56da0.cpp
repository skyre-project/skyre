// name: BSScript::TypeTraits<Actor *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<Actor *>::GetFromStackFrame: gets the object of the form type 0x3e behind one argument of the stack frame; the native functions with this type use it)
#include "script_classes.h"

extern "C" Actor* sub_140a56da0(const BSScript__StackFrame* frame, unsigned index, unsigned page, script::VirtualMachine* vm) throw(...) {
    return script::GetFromStackFrame<Actor>({frame, page, vm}, index);
}
