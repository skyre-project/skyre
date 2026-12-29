// name: ObjectLocator::ForwardFromBase  // src: GUESS (confidence: low) (thunk: a 0x120-byte offset into a larger object, then a jump to sub_1414633d0)
// sub_141462964: steps the pointer back by 0x120 bytes to the start of the enclosing object and tail-calls sub_1414633d0 with it. The second argument passes through unchanged.

extern "C" void* bnet_WebSocketJob_delete(void* self, char flags);  // 1414633d0

extern "C" void* sub_141462964(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through unchanged) */) {
    return bnet_WebSocketJob_delete(self - 0x120, flags);
}
