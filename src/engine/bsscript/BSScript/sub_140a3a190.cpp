// name: BSScript::Variable::GetObjectHandle  // src: GUESS (confidence: medium) (unpacks a tagged variable to an object, gets its handle via Object::GetHandle, validates via vtable )
#include "script_classes.h"

extern "C" TESGlobal* sub_140a3a190(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<TESGlobal>(variable);
}
