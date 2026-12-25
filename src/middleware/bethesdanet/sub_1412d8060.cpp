// name: bnet::Callback_MoveToHeapWithUser_1412d8060  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_1412d8060: vcall a3->vf[0x18](a3, a1); *(void**)(*(char**)a1 + 0x4C0) = a2; return a1
extern "C" void* sub_1412d8060(void* a1, void* a2, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, a1);
    *(void**)(*(char**)a1 + 0x4C0) = a2;
    return a1;
}
