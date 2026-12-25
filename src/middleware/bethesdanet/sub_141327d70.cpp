// name: bnet::Callback_MoveToHeapWithUser_6C8  // src: GUESS (confidence: medium) (dispatch a3->vfunc[0x18](a3, a1), store a2 at (*a1)+0x6c8, return a1)
// sub_141327d70: dispatch a3->vfunc[0x18](a3, a1), store a2 at (*a1)+0x6c8, return a1.
extern "C" void* sub_141327d70(void* a1, void* user /* src: GUESS (medium) */, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, a1);
    *(void**)(*(char**)a1 + 0x6c8) = user;
    return a1;
}
