// name: Thunk_1414469e8  // src: GUESS (confidence: low) (a subobject adjustor: moves from an embedded base at +0x18 back to the enclosing object, then tail-calls the real function)
// sub_1414469e8: subtracts 0x18 from the first argument and tail-calls sub_141446a00 with the second argument unchanged.

extern "C" void* bnet_Task_delete_0x68(void* self, bool release);  // 141446a00

extern "C" void* sub_1414469e8(void* base /* src: GUESS (high) */, bool flag /* src: GUESS (medium) (passed through unchanged in dl) */) {
    return bnet_Task_delete_0x68((char*)base - 0x18, flag);
}
