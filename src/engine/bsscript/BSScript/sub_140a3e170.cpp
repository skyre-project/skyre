// name: BSScript::TypeTraits<TESNPC *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESNPC *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x2b; the native functions with this type use it)
#include "script_classes.h"

extern "C" TESNPC* sub_140a3e170(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<TESNPC>(variable);
}
