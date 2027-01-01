// name: BSScript::TypeTraits<SpellItem *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<SpellItem *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x16; the native functions with this type use it)
#include "script_classes.h"

extern "C" SpellItem* sub_140a339a0(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<SpellItem>(variable);
}
