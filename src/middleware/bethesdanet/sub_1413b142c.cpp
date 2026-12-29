// name: Thunk_1413b142c_ToBase  // src: GUESS (confidence: medium) (a thunk that adjusts this by -0x120 and forwards to sub_1413b1530)
// sub_1413b142c: adjusts the object pointer by -0x120 and tail-calls sub_1413b1530 with the same second argument, returning its result.

extern "C" void* bnet_Task_delete_b1530(void* self, char flags);  // 1413b1530

extern "C" void* sub_1413b142c(void* self /* src: GUESS (high) */, char flag /* src: GUESS (low) */) {
    return bnet_Task_delete_b1530((char*)self - 0x120, flag);
}
