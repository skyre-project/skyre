// name: FormToScriptObjectVariable  // src: GUESS (confidence: medium) (gets form's script type via vtable, resolves or creates a BSScript::Object, binds it, and assigns it)
#include "script_result.h"

extern "C" script::Variable sub_140a0a020(TESObjectARMO* value, script::VirtualMachine* vm) throw(...) {
    script::Variable result;
    script::StoreObject(result, value, vm);
    return result;
}
