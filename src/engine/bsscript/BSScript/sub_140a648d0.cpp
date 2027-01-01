// name: BSScript::TypeTraits<TESWeather *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESWeather *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x36; the native functions with this type use it)
#include "script_classes.h"

extern "C" TESWeather* sub_140a648d0(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<TESWeather>(variable);
}
