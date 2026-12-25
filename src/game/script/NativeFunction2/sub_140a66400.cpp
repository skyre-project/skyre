// name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,int,int,int>::HasStub  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of BSScript::NF_util::NativeFunctionBase; the LE vtable of the class has the same number of slots and this function there)
#include "types/NativeFunction2.h"

extern "C" bool sub_140a66400(NativeFunction2* self) {
    return self->stub != nullptr;
}
