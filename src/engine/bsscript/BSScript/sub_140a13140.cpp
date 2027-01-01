// name: BSScript::TypeTraits<TESForm *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESForm *>::QTypeInfo: asks the VM for the script type of the form type 0; the binding functions store it as the type of a parameter)
#include "script_result.h"

extern "C" script::ObjectTypeWord sub_140a13140(BSScript__IVirtualMachine* vm) throw(...) {
    return script::QTypeInfo<TESForm>(vm);
}
