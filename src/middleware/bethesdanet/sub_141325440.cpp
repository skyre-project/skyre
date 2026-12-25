// name: bnet::Callback_MoveToHeapWithUser_CA8  // src: GUESS (confidence: medium) (call a3->vf[0x18](a3, a1); store a2 at (*a1)+0xca8; return a1)
// sub_141325440: call a3->vf[0x18](a3, a1); store a2 at (*a1)+0xca8; return a1.
extern "C" void* sub_141325440(void* a1, void* user /* src: GUESS (medium) */, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, a1);
    *(void**)(*(char**)a1 + 0xca8) = user;
    return a1;
}
