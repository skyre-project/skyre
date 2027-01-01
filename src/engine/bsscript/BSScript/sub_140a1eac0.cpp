// name: BSScript::TypeTraits<BGSSoundCategory *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSSoundCategory *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x82; the native functions with this type use it)
#include "script_classes.h"

extern "C" BGSSoundCategory* sub_140a1eac0(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<BGSSoundCategory>(variable);
}
