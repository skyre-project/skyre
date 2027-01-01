// name: BSScript::ResolveProperty  // src: GUESS (confidence: low) (wraps a property value in ref-counted and variant guards)
#include "script_result.h"

extern "C" script::Variable sub_140a0a2d0(TESObjectREFR* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
