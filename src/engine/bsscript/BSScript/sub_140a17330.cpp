// name: BSScript::TypeTraits<BGSLocAlias *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSLocAlias *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x8d; the native functions with this type use it)
#include "script_classes.h"

extern "C" BGSLocAlias* sub_140a17330(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<BGSLocAlias>(variable);
}
