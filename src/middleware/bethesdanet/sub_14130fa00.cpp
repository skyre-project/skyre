// name: bnet::Callback_MoveToHeapWithUser_14130fa00  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_14130fa00: virtual dispatch on a3 (+0x18), store a2 into *a1+0x4C0, return a1.
extern "C" void* sub_14130fa00(void* a1, void* a2, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, a1);
    *(void**)(*(char**)a1 + 0x4C0) = a2;
    return a1;
}
