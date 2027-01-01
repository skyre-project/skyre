// name: BSScript::TypeTraits<TESObjectCELL *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESObjectCELL *>::ExtractFromVariable: gets the object behind a script variable with the form type of cells; the native functions of TESObjectCELL call it for self)
#include "script_classes.h"

extern "C" TESObjectCELL* sub_140a3ffc0(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<TESObjectCELL>(variable);
}
