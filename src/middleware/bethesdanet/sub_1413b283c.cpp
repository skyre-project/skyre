// name: BethesdaNet thunk at sub_1413b283c  // src: GUESS (confidence: medium) (a two-instruction adjustor: it moves the object pointer back by 0x120 and tail-jumps to the real function, so this is a non-virtual thunk for a secondary base class)
// sub_1413b283c: subtracts 0x120 from the object pointer and forwards the call, with the second argument unchanged, to sub_1413b2940.

extern "C" void* bnet_Task_delete_b2940(void* a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 1413b2940

extern "C" void* sub_1413b283c(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_delete_b2940((char*)self - 0x120, flags);
}
