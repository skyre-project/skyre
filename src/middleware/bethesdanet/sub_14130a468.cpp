// name: BethesdaNet::ThunkAdjustThis  // src: GUESS (confidence: low) (a jump thunk that moves the first argument back by 0x18 and tail-calls sub_14130a620; the name is a placeholder for the adjusted-this thunk)
// sub_14130a468: subtracts 0x18 from the first argument and tail-jumps to sub_14130a620 with the second argument unchanged.

extern "C" void* bnet_AsyncTask_delete_0xE0(void* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 14130a620

extern "C" void* sub_14130a468(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_AsyncTask_delete_0xE0(self - 0x18, flags);
}
