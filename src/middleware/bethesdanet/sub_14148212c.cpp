// name: Struct_141482aa0_self::Thunk_120  // src: GUESS (confidence: low) (adjusts the self pointer by -0x120 and forwards to sub_141482aa0)
// sub_14148212c: thunk. Moves the object pointer back by 0x120 bytes and tail-jumps to sub_141482aa0 with the second argument unchanged.

namespace {
// Struct_141482aa0_self: the object sub_141482aa0 works on; only its address is used here; src: SHAPE (class not known)
}

struct Struct_141482aa0_self;

extern "C" void* bnet_SecureSocket_SendTask_delete(Struct_141482aa0_self* self /* src: GUESS (high) */, int a2 /* src: GUESS (high) */);

extern "C" void* sub_14148212c(char* self /* src: GUESS (high) */, int flags /* src: GUESS (low) (register rdx passed through unchanged by the jmp) */) {
    return bnet_SecureSocket_SendTask_delete((Struct_141482aa0_self*)(self - 0x120), flags);
}
