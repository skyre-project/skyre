// name: BSScript::Internal::VirtualMachine::~VirtualMachine`adjustor{16}'  // src: GUESS (confidence: medium) (slot 0 of BSScript::Internal::VirtualMachine's vtable for its +0x10 subobject (RTTI); adjustor thunk: this-0x10 then jmp sub_1414c8ab0 = BSScript_Internal_VirtualMachine::~BSScript_Internal_VirtualMachine)
// sub_1414c876c: [thunk]: adjust `this` by -0x10 and tail-call deleting destructor sub_1414c8ab0
#include "types/BSScript__Internal__VirtualMachine.h"
struct BSScript__Internal__VirtualMachine;
struct Opaque_1414c876c_a1;

extern "C" BSScript__Internal__VirtualMachine* BSScript_Internal_VirtualMachine_delete(void* self, char flags);  // 1414c8ab0

extern "C" BSScript__Internal__VirtualMachine* sub_1414c876c(Opaque_1414c876c_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BSScript_Internal_VirtualMachine_delete((char*)subobject - 0x10, deleteFlags);
}
