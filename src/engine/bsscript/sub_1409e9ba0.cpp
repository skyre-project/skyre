// name: BSScript::TypeTraits<TESForm *>::CreateVarFromValue  // src: GUESS (confidence: medium) (finds or creates the bound object for form type 0, binds it, stores it in the result variable)
#include "script_result.h"

extern "C" script::Variable sub_1409e9ba0(TESForm* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
