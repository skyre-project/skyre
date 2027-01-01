// name: BSScript::TypeTraits<BGSLocation *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSLocation *>::QTypeInfo: asks the VM for the script type of the form type 0x68; the native functions with this type use it)
#include "script_result.h"

extern "C" script::ObjectTypeWord sub_140a16b70(BSScript__IVirtualMachine* vm) throw(...) {
    return script::QTypeInfo<BGSLocation>(vm);
}
