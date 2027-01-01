// name: BSScript::TypeTraits<SpellItem *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<SpellItem *>::QTypeInfo: asks the VM for the script type of the form type 0x16; the native functions with this type use it)
#include "script_result.h"

extern "C" script::ObjectTypeWord sub_140a12fc0(BSScript__IVirtualMachine* vm) throw(...) {
    return script::QTypeInfo<SpellItem>(vm);
}
