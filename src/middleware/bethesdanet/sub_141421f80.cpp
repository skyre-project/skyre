// name: [thunk]:bnet::SocketConnection::`scalar deleting destructor'`adjustor{24}'  // src: GUESS (confidence: high) (goes 0x18 back to the object and calls bnet::SocketConnection::`scalar deleting destructor')
// sub_141421f80: adjusts its first argument back by 0x18 bytes to reach the enclosing object, then tail-jumps to sub_141392ce0 with the same flag and returns its result.

extern "C" void* sub_141392ce0(void* self, char flags);

extern "C" void* sub_141421f80(char* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return sub_141392ce0(self - 0x18, flag);
}
