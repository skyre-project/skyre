// name: BSScript::Internal::VirtualMachine::GetObjectVariantFromHandle  // src: GUESS (confidence: medium) (resolves handle type 0xB to a bound object record, then assigns it into outVariant via Variant/Value)
#include "script_result.h"

extern "C" script::Variable sub_140a52860(TESFaction* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
