// name: [thunk]:bnet::Task::`scalar deleting destructor'`adjustor{288}'_1413b1e5c  // src: GUESS (confidence: high) (goes 0x120 back to the object and calls bnet::Task::`scalar deleting destructor')
// sub_1413b1e5c: adjusts the object pointer by -0x120 and tail-calls sub_1413b1ee0 with the second argument unchanged.

extern "C" long long bnet_Task_delete_b1ee0(long long a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 1413b1ee0

extern "C" long long sub_1413b1e5c(long long self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_delete_b1ee0(self - 0x120, flags);
}
