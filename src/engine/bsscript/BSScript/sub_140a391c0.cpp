// name: BSScript::TypeTraits<TESForm *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESForm *>::ExtractFromVariable: gets the form of any type behind a script variable; the native functions of TESForm call it for self)
#include "script_classes.h"

extern "C" TESForm* sub_140a391c0(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<TESForm>(variable);
}
