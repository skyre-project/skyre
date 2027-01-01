// name: BSScript_GetObjectPropertyValue  // src: GUESS (confidence: medium) (takes a name and VM, looks up a property by name, binds its object into the out Value)
#include "script_result.h"

extern "C" script::Variable sub_140a0ad90(TESShout* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
