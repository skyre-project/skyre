// name: BSScript::TypeTraits<Actor *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<Actor *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x3e; the native functions of Actor call it)
#include "script_classes.h"

extern "C" Actor* sub_140a0d920(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<Actor>(variable);
}
