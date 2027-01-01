// name: BSScript::TypeTraits<BGSLocation *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSLocation *>::ExtractFromVariable: gets the object behind a script variable with the form type of locations; the native functions of BGSLocation call it for self)
#include "script_classes.h"

extern "C" BGSLocation* sub_140a187e0(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<BGSLocation>(variable);
}
