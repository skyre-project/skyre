// name: BSScript::TypeTraits<TESObjectWEAP *>::CreateVarFromValue  // src: GUESS (confidence: high: the same template as the named ones, with the form type of this class)
#include "script_result.h"

extern "C" script::Variable sub_1409ea100(TESObjectWEAP* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
