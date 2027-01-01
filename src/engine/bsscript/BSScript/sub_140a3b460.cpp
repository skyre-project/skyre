// name: BSScript::TypeTraits<TESLevCharacter *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESLevCharacter *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x2c; the native functions with this type use it)
#include "script_classes.h"

extern "C" TESLevCharacter* sub_140a3b460(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<TESLevCharacter>(variable);
}
