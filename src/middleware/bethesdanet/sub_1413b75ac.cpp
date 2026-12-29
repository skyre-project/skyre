// name: [thunk]:bnet::Task::`scalar deleting destructor'`adjustor{288}'_1413b75ac  // src: GUESS (confidence: high) (goes 0x120 back to the object and calls bnet::Task::`scalar deleting destructor')
// sub_1413b75ac: thunk that moves its first argument back by 0x120 bytes and tail-jumps to sub_1413b76b0; the other argument registers pass through.

extern "C" void* bnet_Task_delete_b76b0(void* self, char flags);  // 1413b76b0

extern "C" void* sub_1413b75ac(char* self /* src: GUESS (high) (rcx, adjusted by -0x120 before the jump) */,
                               char flags /* src: GUESS (medium) (rdx, forwarded unchanged) */) {
    return bnet_Task_delete_b76b0(self - 0x120, flags);
}
