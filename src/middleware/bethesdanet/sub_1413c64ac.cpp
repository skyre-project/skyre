// name: BethesdaNet::ThunkAdjustToBase  // src: GUESS (confidence: low) (thunk that steps back 0x120 bytes into an enclosing object and jumps to sub_1413c6530)
// sub_1413c64ac: subtracts 0x120 from the first argument and tail-calls sub_1413c6530 with it; the second argument is passed through unchanged.

extern "C" void* bnet_Task_delete_c6530(void* self, char flags);  // 1413c6530

// sub_1413c64ac: thunk. The second argument is forwarded as it arrives (dl), so the callee sees the same value.
extern "C" void* sub_1413c64ac(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_delete_c6530((char*)self - 0x120, flags);
}
