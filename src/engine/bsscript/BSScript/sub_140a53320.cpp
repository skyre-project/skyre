// name: BSScript::TypeTraits<TESObjectCELL *>::CreateVarFromValue  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESObjectCELL *>::CreateVarFromValue: makes a script variable from an object of the form type 0x3c: finds or creates its bound script object; the native functions with this type use it)
#include "script_result.h"

extern "C" script::Variable sub_140a53320(TESObjectCELL* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
