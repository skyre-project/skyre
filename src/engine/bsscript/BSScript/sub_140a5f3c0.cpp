// name: BSScript::TypeTraits<TESPackage *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSScript::TypeTraits<TESPackage *>::QTypeInfo: asks the VM for the script type of the form type 0x4f; the native functions with this type use it)
#include "script_result.h"

extern "C" script::ObjectTypeWord sub_140a5f3c0(BSScript__IVirtualMachine* vm) throw(...) {
    return script::QTypeInfo<TESPackage>(vm);
}
