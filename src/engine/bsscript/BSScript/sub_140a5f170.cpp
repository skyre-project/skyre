// name: BSScript::ResolveObjectFromHandle  // src: GUESS (confidence: low) (tag-checks a handle, dispatches through a global policy vtable, returns resolved object or 0)
#include "script_classes.h"

extern "C" TESPackage* sub_140a5f170(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<TESPackage>(variable);
}
