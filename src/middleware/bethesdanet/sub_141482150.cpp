// name: [thunk]:bnet::SSPIChannelHandler::`scalar deleting destructor'`adjustor{24}'  // src: GUESS (confidence: high) (goes 0x18 back to the object and calls bnet::SSPIChannelHandler::`scalar deleting destructor')
// sub_141482150: adjusts the this-pointer by -0x18 and tail-jumps to sub_141482bb0, passing the second argument through unchanged.

extern "C" void* bnet_SSPIChannelHandler_delete(void* a1, char a2);  // 141482bb0

extern "C" void* sub_141482150(void* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */) {
    return bnet_SSPIChannelHandler_delete((char*)a1 - 0x18, a2);
}
