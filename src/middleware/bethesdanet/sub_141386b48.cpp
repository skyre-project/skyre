// name: [thunk]:bnet::SessionOperation::`scalar deleting destructor'`adjustor{408}'  // src: GUESS (confidence: low) (steps the object pointer back by 0x198 bytes to reach the enclosing object)
// sub_141386b48: steps the object pointer back by 0x198 bytes to reach the enclosing object, then tail-calls sub_141386d80 with the same flags argument.

extern "C" void* bnet_Task_delete_86d80(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */);  // 141386d80

extern "C" void* sub_141386b48(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_delete_86d80((char*)self - 0x198, flags);
}
