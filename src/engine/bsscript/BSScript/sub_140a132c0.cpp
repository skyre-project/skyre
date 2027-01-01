// name: BSScript::TypeTraits<TESObjectARMO const *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSScript::TypeTraits<TESObjectARMO const *>::QTypeInfo: asks the VM for the script type of the form type 0x1a, armour; BindActorToScript stores it as the result type; whether the pointer is const is open)
#include "script_result.h"

extern "C" script::ObjectTypeWord sub_140a132c0(BSScript__IVirtualMachine* vm) throw(...) {
    return script::QTypeInfo<TESObjectARMO>(vm);
}
