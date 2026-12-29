// name: [thunk]:bnet::Task::`scalar deleting destructor'`adjustor{24}'_1413c7cb8  // src: GUESS (confidence: high) (goes 0x18 back to the object and calls sub_1413c7d30)
// sub_1413c7cb8: adjusts the first argument by -0x18 and tail-jumps to sub_1413c7d30 with the second argument unchanged.

extern "C" void* bnet_Task_delete_c7d30(void* self, char flags);  // 1413c7d30

extern "C" void* sub_1413c7cb8(void* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return bnet_Task_delete_c7d30((char*)self - 0x18, flag);
}
