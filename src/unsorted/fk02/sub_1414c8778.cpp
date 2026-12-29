// name: BSScript::Internal::VirtualMachine::~VirtualMachine`adjustor{24}'  // src: GUESS (confidence: medium) (slot 0 of BSScript::Internal::VirtualMachine's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_1414c8ab0 = BSScript_Internal_VirtualMachine::~BSScript_Internal_VirtualMachine)
// sub_1414c8778: this-adjustor thunk (-0x18) to vector deleting destructor sub_1414c8ab0
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSScript__IVMSaveLoadInterface.h"
struct BSScript__Internal__VirtualMachine;
extern "C" BSScript__Internal__VirtualMachine* BSScript_Internal_VirtualMachine_delete(void* self, char flags);  // 1414c8ab0

extern "C" BSScript__Internal__VirtualMachine* sub_1414c8778(BSScript__IVMSaveLoadInterface* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BSScript_Internal_VirtualMachine_delete((char*)subobject - 0x18, deleteFlags);
}
