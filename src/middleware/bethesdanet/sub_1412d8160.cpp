// name: bnet::Callback_MoveToHeapWithUser_AA0_1412d8160  // src: GUESS (confidence: medium) (call a3->vfunc[0x18](a3, a1); store a2 into *(a1)+0xAA0; return a1)
// sub_1412d8160: call a3->vfunc[0x18](a3, a1); store a2 into *(a1)+0xAA0; return a1.
extern "C" void* sub_1412d8160(void* a1, void* user /* src: GUESS (medium) */, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, a1);
    *(void**)(*(char**)a1 + 0xAA0) = user;
    return a1;
}
