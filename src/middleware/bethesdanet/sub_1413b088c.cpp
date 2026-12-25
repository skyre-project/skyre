// name: ThunkAdjust_1413b088c  // src: GUESS (confidence: medium) (a one-line thunk that rebases its first argument by -0x120 and tail-jumps to sub_1413b0a10)
// sub_1413b088c: steps the object pointer back by 0x120 bytes (to reach the enclosing object) and passes the call on to sub_1413b0a10 with the same flag.

extern "C" void* bnet_Task_delete_b0a10(void* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 1413b0a10

extern "C" void* sub_1413b088c(void* self /* src: GUESS (high) */, char flag /* src: GUESS (medium) (the second argument, forwarded unchanged by the jump) */) {
    return bnet_Task_delete_b0a10((char*)self - 0x120, flag);
}
