// name: BSScript::Internal::VirtualMachine::GetObjectHandleVariant  // src: GUESS (confidence: low) (writes a Variant out of a 0x29 entry looked up via host vtable; binds owner into a Value)
#include "script_result.h"

extern "C" script::Variable sub_140a0a580(TESObjectWEAP* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
