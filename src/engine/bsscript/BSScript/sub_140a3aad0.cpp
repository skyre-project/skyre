// name: BSScript::TypeTraits<TESImageSpaceModifier *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESImageSpaceModifier *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x5a; the native functions with this type use it)
#include "script_classes.h"

extern "C" TESImageSpaceModifier* sub_140a3aad0(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<TESImageSpaceModifier>(variable);
}
