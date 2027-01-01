// name: BSScript::TypeTraits<TESWordOfPower *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESWordOfPower *>::GetFromStackFrame: gets the object of the form type 0x76 behind one argument of the stack frame; the native functions with this type use it)
#include "script_classes.h"

extern "C" TESWordOfPower* sub_140a2aef0(const BSScript__StackFrame* frame, unsigned index, unsigned page, script::VirtualMachine* vm) throw(...) {
    return script::GetFromStackFrame<TESWordOfPower>({frame, page, vm}, index);
}
