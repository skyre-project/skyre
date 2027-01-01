// name: BSScript::Internal::VirtualMachine::GetVariableValue  // src: GUESS (confidence: low) (Looks up a key in host vtable, binds the found object into a result Variant via BindObject/AssignObj)
#include "script_result.h"

extern "C" script::Variable sub_140a0a830(TESPackage* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
