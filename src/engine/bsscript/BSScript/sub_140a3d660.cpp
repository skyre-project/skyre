// name: BSScript::Internal::VirtualMachine::GetPropertyValue  // src: GUESS (confidence: low) (resolves a key into a Variant via vtable lookups, then AssignObject into out; exact owner unclear)
#include "script_result.h"

extern "C" script::Variable sub_140a3d660(BGSListForm* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
