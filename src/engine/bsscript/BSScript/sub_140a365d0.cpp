// name: BSScript::TypeTraits<TESFaction *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESFaction *>::ExtractFromVariable: gets the object behind a script variable with the form type 0xb; the native functions of TESFaction call it for self)
#include "script_classes.h"

extern "C" TESFaction* sub_140a365d0(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<TESFaction>(variable);
}
