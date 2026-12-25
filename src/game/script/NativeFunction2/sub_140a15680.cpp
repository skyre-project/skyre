// name: BSScript::NativeFunction2<BGSBaseAlias,void,TESObjectREFR *,BSFixedString const &>::HasStub  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x15 of BSScript::NF_util::NativeFunctionBase; the name our header has for it from CommonLib)
#include "types/NativeFunction2.h"

extern "C" bool sub_140a15680(NativeFunction2* self) {
    return self->stub != nullptr;
}
