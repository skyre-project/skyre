// name: BethesdaNet::FromInnerObject  // src: GUESS (confidence: low) (a thunk that steps back 0x18 bytes from the pointer it receives, then passes it on with the same second argument)
// sub_1413b2848: subtracts 0x18 from the first argument and tail-jumps to sub_1413b2940, so the callee sees the enclosing object.

extern "C" void* bnet_Task_delete_b2940(void* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 1413b2940

extern "C" void* sub_1413b2848(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    // retail does `sub rcx, 0x18` then jumps; rdx (flags) is forwarded untouched
    return bnet_Task_delete_b2940((char*)self - 0x18, flags);
}
