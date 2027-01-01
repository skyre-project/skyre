// name: BSScript::Internal::VirtualMachine::GetVariantFromHandle  // src: GUESS (confidence: low) (resolves handle type 0xB via vtable, looks up or binds a record, fills Variant out-param via AssignO)
#include "script_result.h"

extern "C" script::Variable sub_140a3f780(TESFaction* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
