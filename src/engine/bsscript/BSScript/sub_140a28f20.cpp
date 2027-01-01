// name: BSScript::Internal::VirtualMachine::ResolveObjectVariable  // src: GUESS (confidence: low) (resolves a 0x3E type entry via resolver vtable, binds object into out Variant via operator= and Assi)
#include "script_result.h"

extern "C" script::Variable sub_140a28f20(Actor* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
