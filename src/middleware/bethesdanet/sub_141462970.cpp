// name: [thunk]:bnet::WebSocketJob::`scalar deleting destructor'`adjustor{24}'  // src: GUESS (confidence: high) (goes 0x18 back to the object and calls bnet::WebSocketJob::`scalar deleting destructor')
// sub_141462970: adjusts the object pointer by -0x18 and tail-calls sub_1414633d0 with the second argument unchanged.

extern "C" void* bnet_WebSocketJob_delete(void* a1, char a2);  // 1414633d0

extern "C" void* sub_141462970(char* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */) {
    return bnet_WebSocketJob_delete(a1 - 0x18, a2);
}
