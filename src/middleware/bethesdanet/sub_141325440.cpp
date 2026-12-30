// name: bnet::Callback_MoveToHeapWithUser_CA8  // src: GUESS (confidence: medium) (call a3->vf[0x18](a3, a1); store a2 at (*a1)+0xca8; return a1)
// sub_141325440: call source->vf[0x18](source, dest); store a2 at (*dest)+0xca8; return dest.
extern "C" void* sub_141325440(void* dest /* src: GUESS (high) */, void* user /* src: GUESS (medium) */, void* source /* src: GUESS (high) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, dest);
    *(void**)(*(char**)dest + 0xca8) = user;
    return dest;
}
