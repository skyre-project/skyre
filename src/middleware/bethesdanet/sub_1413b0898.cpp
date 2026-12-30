// name: BethesdaNet thunk to sub_1413b0a10  // src: GUESS (confidence: low) (a 9-byte adjustor: steps the object pointer back by 0x18 to reach the enclosing object, then tail-jumps)
// sub_1413b0898: subtracts 0x18 from the first argument and tail-calls sub_1413b0a10 with the remaining argument unchanged.

extern "C" void* bnet_Task_delete_b0a10(void* self, char flags);  // 1413b0a10

// The second argument is passed through unchanged, as the retail jump does; src: GUESS (confidence: low) (rdx is not touched before the jump)
extern "C" void* sub_1413b0898(void* self /* src: GUESS (high) */, char flags /* src: GUESS (low) */) {
    return bnet_Task_delete_b0a10((char*)self - 0x18, flags);
}
