// name: BSScript::TypeTraits<TESLevItem *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESLevItem *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x35; the native functions with this type use it)
#include "script_classes.h"

extern "C" TESLevItem* sub_140a3bd00(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<TESLevItem>(variable);
}
