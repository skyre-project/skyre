// name: BSScript::TypeTraits<BGSKeyword *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSKeyword *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x4; the native functions with this type use it)
#include "script_classes.h"

extern "C" BGSKeyword* sub_140a164e0(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<BGSKeyword>(variable);
}
