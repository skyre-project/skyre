// name: BethesdaNet::ForwardToBase  // src: GUESS (confidence: low) (a thunk that steps an interior subobject back to its owner and calls the shared worker)
// sub_1413a8ad0: subtracts 0x18 from the first argument and tail-jumps to sub_1413a8fc0 with the second argument unchanged; the result is returned as is.

extern "C" char* sub_1413a8fc0(char* a1 /* src: SHAPE */, char a2 /* src: GUESS (high) */);

extern "C" char* sub_1413a8ad0(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return sub_1413a8fc0(self - 0x18, flags);
}
