// name: BSScript::TypeTraits<TESIdleForm *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESIdleForm *>::QTypeInfo: asks the VM for the script type of the form type 0x4e; the native functions with this type use it)
#include "script_result.h"

extern "C" script::ObjectTypeWord sub_140a13200(BSScript__IVirtualMachine* vm) throw(...) {
    return script::QTypeInfo<TESIdleForm>(vm);
}
