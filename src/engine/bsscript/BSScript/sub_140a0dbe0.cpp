// name: BSScript::TypeTraits<BGSPerk *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSPerk *>::GetFromStackFrame: gets the object of the form type 0x5c behind one argument of the stack frame; the native functions with this type use it)
#include "script_classes.h"

extern "C" BGSPerk* sub_140a0dbe0(const BSScript__StackFrame* frame, unsigned index, unsigned page, script::VirtualMachine* vm) throw(...) {
    return script::GetFromStackFrame<BGSPerk>({frame, page, vm}, index);
}
