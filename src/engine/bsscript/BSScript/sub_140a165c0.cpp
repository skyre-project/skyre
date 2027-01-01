// name: BSScript::TypeTraits<BGSLocation *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSLocation *>::GetFromStackFrame: gets the object of the form type 0x68 behind one argument of the stack frame; the native functions with this type use it)
#include "script_classes.h"

extern "C" BGSLocation* sub_140a165c0(const BSScript__StackFrame* frame, unsigned index, unsigned page, script::VirtualMachine* vm) throw(...) {
    return script::GetFromStackFrame<BGSLocation>({frame, page, vm}, index);
}
