// name: BSScript::TypeTraits<TESWordOfPower *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESWordOfPower *>::QTypeInfo: asks the VM for the script type of the form type 0x76; the native functions with this type use it)
#include "script_result.h"

extern "C" script::ObjectTypeWord sub_140a2e9b0(BSScript__IVirtualMachine* vm) throw(...) {
    return script::QTypeInfo<TESWordOfPower>(vm);
}
