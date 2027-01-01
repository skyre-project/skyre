// name: BSScript::TypeTraits<BGSPerk *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSPerk *>::QTypeInfo: asks the VM for the script type of the form type 0x5c; the native functions with this type use it)
#include "script_result.h"

extern "C" script::ObjectTypeWord sub_140a12f00(BSScript__IVirtualMachine* vm) throw(...) {
    return script::QTypeInfo<BGSPerk>(vm);
}
