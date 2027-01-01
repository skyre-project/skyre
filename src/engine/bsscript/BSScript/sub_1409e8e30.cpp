// name: BSScript::TypeTraits<BGSProjectile *>::CreateVarFromValue  // src: GUESS (confidence: high: the same template as the named ones, with the form type of this class)
#include "script_result.h"

extern "C" script::Variable sub_1409e8e30(BGSProjectile* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
