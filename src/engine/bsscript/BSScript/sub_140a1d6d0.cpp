// name: BSScript::Internal::VirtualMachine::GetFormVariant  // src: GUESS (confidence: medium) (takes vm and form, looks up type 0x4D, binds object, and assigns it into an output Variant)
#include "script_result.h"

extern "C" script::Variable sub_140a1d6d0(TESQuest* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
