// name: [thunk]:bnet::Task::`scalar deleting destructor'`adjustor{288}'_1413afddc  // src: GUESS (confidence: high) (goes 0x120 back to the object and calls bnet::Task::`scalar deleting destructor')
// sub_1413afddc: steps the pointer back by 0x120 bytes and tail-calls sub_1413afe60 with the same second argument.

extern "C" void* bnet_Task_delete_afe60(void* self, char flag);  // 1413afe60

extern "C" void* sub_1413afddc(void* self /* src: GUESS (medium) (an object whose base sits 0x120 bytes before this pointer) */,
                               char flag /* src: GUESS (medium) (passed on unchanged in dl, the retail tail jump leaves rdx alone) */) {
    return bnet_Task_delete_afe60((char*)self - 0x120, flag);
}
