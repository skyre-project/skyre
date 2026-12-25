// name: [thunk]:bnet::Network::`scalar deleting destructor'`adjustor{8}'  // src: GUESS (confidence: high) (adjusts the first argument back by 8 bytes and tail-jumps to bnet::Network::`scalar deleting destructor', passing the second argument)
// sub_141347068: adjusts the first argument back by 8 bytes and tail-jumps to sub_141347240, passing the second argument through.

extern "C" void* bnet_Network_delete(void* a1, unsigned char a2);  // 141347240

extern "C" void* sub_141347068(char* a1 /* src: GUESS (confidence: medium) (object pointer; the thunk steps back 8 bytes to its base) */,
                               unsigned char a2 /* src: GUESS (confidence: low) (rdx is passed through untouched by the jmp) */) {
    return bnet_Network_delete(a1 - 8, a2);
}
