// name: BSScript::Internal::VirtualMachine::HandleToVariant  // src: GUESS (confidence: low) (resolves a handle to a bound object via VM vtable calls, then assigns it into an output Variant)
#include "script_result.h"

extern "C" script::Variable sub_1409fd560(Actor* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
