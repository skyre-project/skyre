// name: BSScript::Internal::VirtualMachine::ResolveObjectValue  // src: GUESS (confidence: low) (resolves a record by key 0x47, binds it via BindObject, returns Variant/Value via AssignObject)
#include "script_result.h"

extern "C" script::Variable sub_140a53880(TESWorldSpace* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
