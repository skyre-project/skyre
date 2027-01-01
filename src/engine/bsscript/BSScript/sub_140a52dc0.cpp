// name: BSScript::Internal::VirtualMachine::GetBoundObjectFromHandle  // src: GUESS (confidence: medium) (resolves a handle via the VM handle manager, looks up the bound object, and writes a Value output)
#include "script_result.h"

extern "C" script::Variable sub_140a52dc0(TESKey* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
