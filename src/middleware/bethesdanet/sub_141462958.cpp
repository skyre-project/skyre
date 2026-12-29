// name: [thunk]:bnet::SocketInterface::`scalar deleting destructor'`adjustor{8}'  // src: GUESS (confidence: high) (subtracts 8 from the first argument and forwards the call, with the second argument, to bnet::SocketInterface::`scalar deleting destructor')
// sub_141462958: subtracts 8 from the first argument and forwards the call, with the second argument, to sub_141463230.

extern "C" void* bnet_SocketInterface_delete(void** a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 141463230

extern "C" void* sub_141462958(void** self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_SocketInterface_delete((void**)((char*)self - 8), flags);
}
