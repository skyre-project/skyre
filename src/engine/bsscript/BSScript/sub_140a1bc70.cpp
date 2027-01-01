// name: BSScript::Internal::VirtualMachine::ResolveBoundVariable  // src: GUESS (confidence: low) (resolves a key via bind policy and vm vtbl, binds object into out Variant)
#include "script_result.h"

extern "C" script::Variable sub_140a1bc70(TESObjectREFR* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
