// name: bnet::Callback_MoveToHeapWithUser_14131d9b0  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_14131d9b0: virtual call a3->vf[3](a3, a1); store a2 into (*a1)[+0x4c0]; return a1.
extern "C" void* sub_14131d9b0(void* a1, void* a2, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, a1);
    *(void**)(*(char**)a1 + 0x4c0) = a2;
    return a1;
}
