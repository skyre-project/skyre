// name: BSScript::TypeTraits<BGSMessage *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSMessage *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x69; the native functions with this type use it)
#include "script_classes.h"

extern "C" BGSMessage* sub_140a1a660(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<BGSMessage>(variable);
}
