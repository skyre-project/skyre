// name: BSScript::TypeTraits<TESQuest *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESQuest *>::ExtractFromVariable: gets the object behind a script variable with the form type of quests; the native functions of TESQuest call it for self)
#include "script_classes.h"

extern "C" TESQuest* sub_140a61710(const script::Variable* variable, script::VirtualMachine*) throw(...) {
    return script::ExtractFromVariable<TESQuest>(variable);
}
