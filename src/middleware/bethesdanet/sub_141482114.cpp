// name: [thunk]:bnet::SecureSocket::ReceiveTask::`scalar deleting destructor'`adjustor{288}'  // src: GUESS (confidence: high) (goes 0x120 back to the object and calls bnet::SecureSocket::ReceiveTask::`scalar deleting destructor')
// sub_141482114: moves the first argument back by 0x120 bytes and tail-calls sub_141482960 with the second argument unchanged.

extern "C" void* bnet_SecureSocket_ReceiveTask_delete(void* a1, char flags);  // 141482960

extern "C" void* sub_141482114(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_SecureSocket_ReceiveTask_delete((char*)self - 0x120, flags);
}
