// name: BSScript::Object::GetPropertyValue  // src: GUESS (confidence: low) (Resolves a named property via vtbl lookups, wraps record into out-Variant, refcount-releases tempora)
#include "script_result.h"

extern "C" script::Variable sub_140a611a0(BGSBaseAlias* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
