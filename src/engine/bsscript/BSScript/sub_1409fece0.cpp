// name: BSScript::TypeTraits<TESObjectREFR *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESObjectREFR *>::QTypeInfo: asks the VM for the script type of the form type 0x3d; the binding functions store it as the type of a parameter)
#include "script_result.h"

extern "C" script::ObjectTypeWord sub_1409fece0(BSScript__IVirtualMachine* vm) throw(...) {
    return script::QTypeInfo<TESObjectREFR>(vm);
}
