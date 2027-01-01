// name: BSScript::TypeTraits<TESLevSpell *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESLevSpell *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x52; the native functions with this type use it)
#include "script_classes.h"

extern "C" TESLevSpell* sub_140a3c5f0(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<TESLevSpell>(variable);
}
