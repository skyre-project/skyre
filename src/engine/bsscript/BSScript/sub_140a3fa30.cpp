// name: BSScript::Internal::VirtualMachine::ResolveObjectHandle  // src: GUESS (confidence: low) (resolves a handle via VM vtable, binds the object, and packs the result into the out Variant)
#include "script_result.h"

extern "C" script::Variable sub_140a3fa30(TESNPC* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
