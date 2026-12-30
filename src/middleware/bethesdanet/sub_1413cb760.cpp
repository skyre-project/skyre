// name: ThunkFromSubobject0x120  // src: GUESS (confidence: low) (a thunk that steps back from a subobject at +0x120 to its containing object, then forwards to sub_1413cb780)
// sub_1413cb760: subtracts 0x120 from the first argument and tail-jumps to sub_1413cb780 with the same second argument.

extern "C" void** bnet_Account_VerifyAgeTask_delete(void** a1 /* src: GUESS (high) */, char a2 /* src: GUESS (high) */);  // 1413cb780

extern "C" void** sub_1413cb760(char* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    return bnet_Account_VerifyAgeTask_delete((void**)(self - 0x120), flags);
}
