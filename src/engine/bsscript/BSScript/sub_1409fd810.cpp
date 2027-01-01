// name: BSScript::Internal::VirtualMachine::ResolveFormVariable  // src: GUESS (confidence: low) (takes form and VM, looks up an object by form handle, writes a Variant result via operator= and Assi)
#include "script_result.h"

extern "C" script::Variable sub_1409fd810(EffectSetting* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
