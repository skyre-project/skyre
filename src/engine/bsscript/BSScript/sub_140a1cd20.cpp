// name: BSScript::TypeTraits<BGSReferenceEffect *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSReferenceEffect *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x39; the native functions with this type use it)
#include "script_classes.h"

extern "C" BGSReferenceEffect* sub_140a1cd20(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<BGSReferenceEffect>(variable);
}
