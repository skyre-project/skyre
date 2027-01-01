// name: BSScript::TypeTraits<TESObjectREFR *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESObjectREFR *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x3d; the native functions of ObjectReference call it)
#include "script_classes.h"

extern "C" TESObjectREFR* sub_140a56b20(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<TESObjectREFR>(variable);
}
