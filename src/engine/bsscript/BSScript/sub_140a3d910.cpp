// name: BSScript::Internal::VirtualMachine::GetObjectForForm  // src: GUESS (confidence: medium) (resolves a handle from form, finds or binds the script object via BindObject, returns it as a Varian)
#include "script_result.h"

extern "C" script::Variable sub_140a3d910(TESClass* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
