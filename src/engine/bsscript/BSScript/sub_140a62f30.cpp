// name: BSScript::TypeTraits<TESSound *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESSound *>::ExtractFromVariable: gets the object behind a script variable with the form type 0xf; the native functions with this type use it)
#include "script_classes.h"

extern "C" TESSound* sub_140a62f30(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<TESSound>(variable);
}
