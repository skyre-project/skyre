// name: BSScript::TypeTraits<TESObjectREFR *>::CreateVarFromValue  // src: GUESS (confidence: high) (finds or creates the bound object for form type 0x3d, binds it, stores it in the result variable)
#include "script_result.h"

extern "C" script::Variable sub_140a535d0(TESObjectREFR* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
