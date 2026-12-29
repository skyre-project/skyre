// name: [thunk]:bnet::SessionOperation::`scalar deleting destructor'`adjustor{288}'  // src: GUESS (confidence: high) (goes 0x120 back to the object and calls bnet::SessionOperation::`scalar deleting destructor')
// sub_1413b3b8c: moves the object pointer back by 0x120 bytes to reach the enclosing object, then tail-calls sub_141320380 with the same flag and returns its result.

extern "C" void* bnet_SessionOperation_delete(void* self, char flags);  // 141320380

extern "C" void* sub_1413b3b8c(void* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return bnet_SessionOperation_delete((char*)self - 0x120, flag);
}
