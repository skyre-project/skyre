// name: [thunk]:bnet::WebSocketJobFull::`scalar deleting destructor'`adjustor{376}'  // src: GUESS (confidence: high) (enters bnet::WebSocketJobFull::`scalar deleting destructor' with the object pointer moved back by 0x178 bytes; the second argument passes through unchanged)
// sub_141462988: enters sub_141463770 with the object pointer moved back by 0x178 bytes; the second argument passes through unchanged.

extern "C" void* bnet_WebSocketJobFull_delete(void* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 141463770

extern "C" void* sub_141462988(char* object /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return bnet_WebSocketJobFull_delete(object - 0x178, flag);
}
