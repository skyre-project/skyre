// name: [thunk]:bnet::Task::`scalar deleting destructor'`adjustor{24}'_1414820fc  // src: GUESS (confidence: high) (goes 0x18 back to the object and calls bnet::Task::`scalar deleting destructor')
// sub_1414820fc: moves the pointer back by 0x18 bytes and tail-jumps to sub_141482780 with the second argument unchanged.

extern "C" char* bnet_Task_delete_82780(char* self, int flags);  // 141482780

extern "C" char* sub_1414820fc(char* entry /* src: GUESS (medium) (the object pointer; the callee expects the header 0x18 bytes before it) */,
                               int arg /* src: GUESS (high) (passed through in edx, unchanged) */) {
    return bnet_Task_delete_82780(entry - 0x18, arg);
}
