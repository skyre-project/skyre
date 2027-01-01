// name: BSScript::Internal::VirtualMachine::ResolveObjectValue  // src: GUESS (confidence: low) (resolves key to a bound Rec via vtable lookups, then returns it as a Variant/Value)
#include "script_result.h"

extern "C" script::Variable sub_140a53070(TESNPC* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
