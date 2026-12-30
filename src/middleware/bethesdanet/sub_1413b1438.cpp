// name: ThunkAdjustThis_1413b1438  // src: GUESS (confidence: low) (tail-call thunk; no name in the packet, so the name only says what it does)
// sub_1413b1438: steps the first argument back by 0x18 bytes and tail-calls sub_1413b1530 with the same second argument.

extern "C" void* bnet_Task_delete_b1530(void* self, char flags);  // 1413b1530

extern "C" void* sub_1413b1438(void* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) (low byte of rdx, passed through unchanged by the jump) */) {
    return bnet_Task_delete_b1530((char*)self - 0x18, flags);
}
