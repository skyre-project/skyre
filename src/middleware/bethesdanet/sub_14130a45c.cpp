// name: ThunkSubtract18_BethesdaNet  // src: GUESS (confidence: low) (a thunk that steps back 0x18 into the enclosing object and forwards the call; the owner class is not identified)
// sub_14130a45c: moves the this pointer back by 0x18 and calls sub_14130a5b0 with the same second argument, returning its result.

struct Struct_14130a5b0_a1;

extern "C" void* bnet_Task_delete_0a5b0(Struct_14130a5b0_a1* self, char flags);

extern "C" void* sub_14130a45c(void* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    return bnet_Task_delete_0a5b0((Struct_14130a5b0_a1*)((char*)self - 0x18), flags);
}
