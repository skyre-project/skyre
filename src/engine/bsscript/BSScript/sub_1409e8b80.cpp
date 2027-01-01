// name: BSScript::TypeTraits<BGSLocation const *>::CreateVarFromValue  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSScript::TypeTraits<BGSLocation const *>::CreateVarFromValue: makes a script variable from a location (form type 0x68); only the arguments of the event OnLocationChange call it, the native functions with BGSLocation * have their own copy at 140a52050)
#include "script_result.h"

extern "C" script::Variable sub_1409e8b80(BGSLocation* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
