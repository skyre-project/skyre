// name: BSScript::Internal::VirtualMachine::GetPropertyValue  // src: GUESS (confidence: medium) (resolves a name and handle to a slot, then returns its value as a Variant via Variant::operator= and)
#include "script_result.h"

extern "C" script::Variable sub_140a09d70(TESNPC* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
