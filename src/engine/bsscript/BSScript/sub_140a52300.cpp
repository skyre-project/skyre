// name: BSScript::Internal::VirtualMachine::GetVariableFromHandle  // src: GUESS (confidence: low) (resolves handle via policy vtable, binds object into guard, assigns result via Variant::operator= an)
#include "script_result.h"

extern "C" script::Variable sub_140a52300(BGSScene* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
