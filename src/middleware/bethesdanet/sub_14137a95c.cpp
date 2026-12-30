// name: BethesdaNet::ThunkAdjustBase18  // src: GUESS (confidence: low) (a 0x18-byte adjusting thunk that tail-jumps into sub_14137a980; the name describes what it does, not a known identity)
// sub_14137a95c: subtracts 0x18 from the first argument and tail-jumps into sub_14137a980 with the same second argument.

extern "C" void* bnet_Task_delete_7a980(void* a1 /* src: SHAPE (callee's first parameter, no class identity) */, char a2 /* src: GUESS (high) (passed through unchanged) */);  // 14137a980

extern "C" void* sub_14137a95c(void* self /* src: GUESS (high) (object pointer; the thunk steps back to the base of the enclosing object) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_delete_7a980((char*)self - 0x18, flags);
}
