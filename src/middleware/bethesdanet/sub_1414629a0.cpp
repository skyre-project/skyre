// name: AdjustBaseToOwner_0x18  // src: GUESS (confidence: low) (a thunk that steps back 0x18 bytes into the owning object and tail-jumps to sub_141463900; the name says what it does, not what the class is)
// sub_1414629a0: adjusts the this-pointer by -0x18 (a secondary base subobject back to its owner), then tail-calls sub_141463900 with the second argument unchanged.

extern "C" char* bnet_Task_delete_63900(void* owner /* src: GUESS (high) */, char flag /* src: GUESS (high) */);  // 141463900

extern "C" char* sub_1414629a0(char* subobject /* src: GUESS (high) */, char flag /* src: GUESS (high) */) {
    return bnet_Task_delete_63900(subobject - 0x18, flag);
}
