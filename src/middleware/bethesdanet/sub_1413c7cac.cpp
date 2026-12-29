// name: [thunk]:bnet::Task::`scalar deleting destructor'`adjustor{288}'_1413c7cac  // src: GUESS (confidence: high) (goes 0x120 back to the object and calls bnet::Task::`scalar deleting destructor')
// sub_1413c7cac: shifts its first pointer argument back by 0x120 and tail-calls sub_1413c7d30 with the same second argument, returning that result.

extern "C" void* bnet_Task_delete_c7d30(void* self, char flags);  // 1413c7d30

extern "C" void* sub_1413c7cac(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_delete_c7d30((char*)self - 0x120, flags);
}
