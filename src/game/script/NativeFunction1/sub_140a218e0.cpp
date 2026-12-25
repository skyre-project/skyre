// name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,bool,BSFixedString const &>::HasStub  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x15 of BSScript::NF_util::NativeFunctionBase; the name our header has for it from CommonLib)
#include "types/NativeFunction1.h"

extern "C" bool sub_140a218e0(NativeFunction1* self) {
    return self->stub != nullptr;
}
