// name: BSScript::TypeTraits<BGSKeyword *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSKeyword *>::GetFromStackFrame: gets the object of the form type 0x4 behind one argument of the stack frame; the native functions with this type use it)
#include "script_classes.h"

extern "C" BGSKeyword* sub_140a188c0(const BSScript__StackFrame* frame, unsigned index, unsigned page, script::VirtualMachine* vm) throw(...) {
    return script::GetFromStackFrame<BGSKeyword>({frame, page, vm}, index);
}
