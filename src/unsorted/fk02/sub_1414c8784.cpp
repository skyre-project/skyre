// name: BSScript::Internal::VirtualMachine::~VirtualMachine`adjustor{32}'  // src: GUESS (confidence: medium) (slot 0 of BSScript::Internal::VirtualMachine's vtable for its +0x20 subobject (RTTI); adjustor thunk: this-0x20 then jmp sub_1414c8ab0 = BSScript_Internal_VirtualMachine::~BSScript_Internal_VirtualMachine)
// sub_1414c8784: this-adjuster thunk (-0x20) to sub_1414c8ab0
#include "types/BSScript__Internal__VirtualMachine.h"
struct BSScript__Internal__VirtualMachine;
struct Opaque_1414c8784_a1;

extern "C" BSScript__Internal__VirtualMachine* BSScript_Internal_VirtualMachine_delete(void* self, char flags);  // 1414c8ab0

extern "C" BSScript__Internal__VirtualMachine* sub_1414c8784(Opaque_1414c8784_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BSScript_Internal_VirtualMachine_delete((char*)subobject - 0x20, deleteFlags);
}
