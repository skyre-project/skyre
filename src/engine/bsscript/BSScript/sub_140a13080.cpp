// name: BSScript::TypeTraits<TESFaction *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESFaction *>::QTypeInfo: asks the VM for the script type of the form type 0xb; the binding functions store it as the type of a parameter)
#include "script_result.h"

extern "C" script::ObjectTypeWord sub_140a13080(BSScript__IVirtualMachine* vm) throw(...) {
    return script::QTypeInfo<TESFaction>(vm);
}
