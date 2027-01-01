// name: BSScript::TypeTraits<TESNPC *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSScript::TypeTraits<TESNPC *>::QTypeInfo: asks the VM for the script type of the form type 0x2b; the bindings of ObjectReference and Cell store it as a type)
#include "script_result.h"

extern "C" script::ObjectTypeWord sub_140a411b0(BSScript__IVirtualMachine* vm) throw(...) {
    return script::QTypeInfo<TESNPC>(vm);
}
