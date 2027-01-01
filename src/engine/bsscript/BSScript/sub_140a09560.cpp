// name: BSScript::Internal::VirtualMachine::GetPropertyValue  // src: GUESS (confidence: low) (resolves a named property via context vtable, binds object into Variant out, releases refs)
#include "script_result.h"

extern "C" script::Variable sub_140a09560(Actor* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
