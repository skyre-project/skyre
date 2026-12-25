// name: bnet::Callback_MoveToHeapWithUser_AA0_1412d8220  // src: GUESS (confidence: medium) (calls a3->vfunc[0x18](a3, a1), stores a2 at (*a1)+0xAA0, returns a1)
// sub_1412d8220: calls a3->vfunc[0x18](a3, a1), stores a2 at (*a1)+0xAA0, returns a1.
extern "C" void* sub_1412d8220(void* a1, void* user /* src: GUESS (medium) */, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, a1);
    *(void**)(*(char**)a1 + 0xaa0) = user;
    return a1;
}
