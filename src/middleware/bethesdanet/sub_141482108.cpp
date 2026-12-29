// name: [thunk]:bnet::Task::`scalar deleting destructor'`adjustor{64}'  // src: GUESS (confidence: high) (adjusts the pointer by -0x40 to reach the enclosing object, then forwards the call to bnet::Task::~Task_141482830 with the second argument register unchanged)
// sub_141482108: adjusts the pointer by -0x40 to reach the enclosing object, then forwards the call to sub_141482830 with the second argument register unchanged.

extern "C" char* bnet_Task_dtor_82830(char* self /* src: GUESS (high) */, unsigned long long flag /* src: GUESS (high) (the second argument register, passed through as received) */);  // 141482830

extern "C" char* sub_141482108(char* self /* src: GUESS (high) (sub-object pointer; the enclosing object starts 0x40 bytes before it) */,
                               unsigned long long flag /* src: GUESS (high) (rdx, forwarded untouched) */) {
    return bnet_Task_dtor_82830(self - 0x40, flag);
}
