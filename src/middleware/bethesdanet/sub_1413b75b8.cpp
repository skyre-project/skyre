// name: BethesdaNet::ThunkFromSecondaryBase  // src: GUESS (confidence: low) (a 9-byte thunk that steps back 0x18 bytes to reach the primary object of a multiple-inheritance pair and tail-jumps to the real body; the class is not known)
// sub_1413b75b8: adjusts the object pointer by -0x18 and forwards the call, with the second argument unchanged, to sub_1413b76b0.

extern "C" void* bnet_Task_delete_b76b0(void* self, char flags);  // 1413b76b0

// sub_1413b75b8: the secondary-base entry of a method; src: GUESS (confidence: low) (only the offset is known)
extern "C" void* sub_1413b75b8(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through in dl, never read here) */) {
    return bnet_Task_delete_b76b0(self - 0x18, flags);
}
