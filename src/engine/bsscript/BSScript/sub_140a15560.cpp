// name: BSScript::TypeTraits<BGSBaseAlias *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSBaseAlias *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x8b; the native functions with this type use it)
#include "script_classes.h"

extern "C" BGSBaseAlias* sub_140a15560(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<BGSBaseAlias>(variable);
}
