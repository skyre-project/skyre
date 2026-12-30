// name: AdjustToOwner_141435bc4  // src: GUESS (confidence: low) (a thunk whose only job is to step the pointer back 0x18 bytes and tail-jump to sub_141435bd0; the name describes that step)
// sub_141435bc4: moves the object pointer back by 0x18 bytes to reach the enclosing object, then tail-calls sub_141435bd0 with the same second argument.

extern "C" void* bnet_Task_delete_35bd0(void* self /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 141435bd0

extern "C" void* sub_141435bc4(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_delete_35bd0(self - 0x18, flags);
}
