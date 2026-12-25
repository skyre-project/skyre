// name: [thunk]:bnet::Task::`scalar deleting destructor'`adjustor{288}'_1413ca78c  // src: GUESS (confidence: high) (goes 0x120 back to the object and calls bnet::Task::`scalar deleting destructor')
// sub_1413ca78c: a thunk that takes the pointer to a secondary base (this - 0x120) and forwards the call to sub_1413ca890 with the flags unchanged.

extern "C" void* bnet_Task_delete_ca890(void* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */);  // 1413ca890

extern "C" void* sub_1413ca78c(void* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    // Retail: sub rcx, 0x120 then jmp, so rdx (flags) reaches the callee untouched.
    return bnet_Task_delete_ca890((char*)self - 0x120, flags);
}
