// name: BSScript::TypeTraits<BGSRefAlias *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSRefAlias *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x8c; the native functions with this type use it)
#include "script_classes.h"

extern "C" BGSRefAlias* sub_140a1c150(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<BGSRefAlias>(variable);
}
