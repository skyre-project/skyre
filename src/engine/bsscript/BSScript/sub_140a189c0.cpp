// name: BSScript::TypeTraits<BGSLocationRefType *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSLocationRefType *>::GetFromStackFrame: gets the object of the form type 0x5 behind one argument of the stack frame; the native functions with this type use it)
#include "script_classes.h"

extern "C" BGSLocationRefType* sub_140a189c0(const BSScript__StackFrame* frame, unsigned index, unsigned page, script::VirtualMachine* vm) throw(...) {
    return script::GetFromStackFrame<BGSLocationRefType>({frame, page, vm}, index);
}
