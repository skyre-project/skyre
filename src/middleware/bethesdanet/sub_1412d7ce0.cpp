// name: bnet::Callback_MoveToHeapWithUser_4B8_1412d7ce0  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4B8)
// sub_1412d7ce0: call a3->vtbl[+0x18](a3, a1); store a2 at (*a1)+0x4B8; return a1
extern "C" void* sub_1412d7ce0(void* a1, void* a2, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, a1);
    *(void**)(*(char**)a1 + 0x4B8) = a2;
    return a1;
}
