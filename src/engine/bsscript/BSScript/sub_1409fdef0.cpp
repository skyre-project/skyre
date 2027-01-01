// name: BSScript::TypeTraits<ActiveEffect *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<ActiveEffect *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x8e; the native functions with this type use it)
#include "script_classes.h"

extern "C" ActiveEffect* sub_1409fdef0(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<ActiveEffect>(variable);
}
