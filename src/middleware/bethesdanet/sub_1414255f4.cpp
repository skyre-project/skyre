// name: [thunk]:bnet::Task::`scalar deleting destructor'`adjustor{24}'_1414255f4  // src: GUESS (confidence: high) (goes 0x18 back to the object and calls bnet::Task::`scalar deleting destructor')
// sub_1414255f4: adjusts the object pointer back by 0x18 bytes to reach the enclosing object, then forwards the call to sub_141425600 with the second argument unchanged.

extern "C" void* bnet_Task_delete_25600(char* self, char flags);  // 141425600

extern "C" void* sub_1414255f4(char* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) (rdx is passed through by the tail jump, so the callee's second argument is this value) */) {
    return bnet_Task_delete_25600(self - 0x18, flags);
}
