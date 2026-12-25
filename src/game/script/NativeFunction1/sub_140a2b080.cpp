// name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,TESForm *,unsigned int>::HasStub  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x15 of BSScript::NF_util::NativeFunctionBase; the name our header has for it from CommonLib)
#include "types/NativeFunction1.h"

extern "C" bool sub_140a2b080(NativeFunction1* self) {
    return self->stub != nullptr;
}
