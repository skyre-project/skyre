// name: BethesdaNet::ThunkBackOff18  // src: GUESS (confidence: low) (a thunk with no name of its own; the -0x18 step suggests the caller holds a pointer 0x18 past the object's base)
// sub_1412fa7cc: steps the self pointer back by 0x18 and tail-jumps to sub_1412fadb0; the second argument passes through unchanged.

extern "C" void* bnet_Task_delete_fadb0(char* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */);  // 1412fadb0

extern "C" void* sub_1412fa7cc(char* self /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return bnet_Task_delete_fadb0(self - 0x18, flag);
}
