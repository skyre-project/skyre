// name: BethesdaNet::AdjustToOwnerAndForward  // src: GUESS (confidence: low) (a thunk that steps back from an embedded sub-object to its owner and tail-calls sub_1412fa910; the name is a placeholder)
// sub_1412fa79c: subtracts 0x18 from the first argument (the sub-object pointer) to get the owning object, then tail-jumps to sub_1412fa910 with the second argument unchanged.

extern "C" void* bnet_Task_delete_fa910(void* owner /* src: GUESS (high) */, char flag /* src: GUESS (high) */);  // 1412fa910

extern "C" void* sub_1412fa79c(void* subObject /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return bnet_Task_delete_fa910((char*)subObject - 0x18, flag);
}
