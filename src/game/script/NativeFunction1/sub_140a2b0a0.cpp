// name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,void,unsigned int>::HasStub  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of BSScript::NF_util::NativeFunctionBase; the LE vtable of the class has the same number of slots and this function there)
#include "types/NativeFunction1.h"

extern "C" bool sub_140a2b0a0(NativeFunction1* self) {
    return self->stub != nullptr;
}
