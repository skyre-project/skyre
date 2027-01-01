// name: BSScript::TypeTraits<BGSListForm *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSListForm *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x5b; the native functions with this type use it)
#include "script_classes.h"

extern "C" BGSListForm* sub_140a2ffd0(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<BGSListForm>(variable);
}
