// name: BSScript::TypeTraits<BGSScene *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSScene *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x7a; the native functions with this type use it)
#include "script_classes.h"

extern "C" BGSScene* sub_140a1da80(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<BGSScene>(variable);
}
