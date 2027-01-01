// name: BSScript::TypeTraits<TESEffectShader *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESEffectShader *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x55; the native functions with this type use it)
#include "script_classes.h"

extern "C" TESEffectShader* sub_140a343c0(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<TESEffectShader>(variable);
}
