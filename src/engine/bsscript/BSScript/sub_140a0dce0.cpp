// name: BSScript::TypeTraits<SpellItem *>::GetFromStackFrame  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<SpellItem *>::GetFromStackFrame: gets the object of the form type 0x16 behind one argument of the stack frame; the native functions with this type use it)
#include "script_classes.h"

extern "C" SpellItem* sub_140a0dce0(const BSScript__StackFrame* frame, unsigned index, unsigned page, script::VirtualMachine* vm) throw(...) {
    return script::GetFromStackFrame<SpellItem>({frame, page, vm}, index);
}
