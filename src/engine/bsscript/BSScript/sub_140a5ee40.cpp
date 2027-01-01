// name: BSScript::Internal::VirtualMachine::GetBoundMemberVariant  // src: GUESS (confidence: medium) (looks up a member by name on a VM object, binds it via ObjectBindPolicy, returns a Variant holding t)
#include "script_result.h"

extern "C" script::Variable sub_140a5ee40(TESQuest* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
