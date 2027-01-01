// name: BSScript::Internal::VirtualMachine::ResolveBoundObject  // src: GUESS (confidence: low) (resolves a form/handle via virtual lookups, binds it via ObjectBindPolicy::BindObject, writes result)
#include "script_result.h"

extern "C" script::Variable sub_140a51da0(Actor* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
