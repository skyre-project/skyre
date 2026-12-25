// name: bnet::Callback_MoveToHeapWithUser_14131dbf0  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_14131dbf0: virtual dispatch on a3(a1), then store a2 into vtable slot +0x4c0 of a1; returns a1.
extern "C" void* sub_14131dbf0(void* a1, void* a2, void** a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, a1);
    *(void**)(*(char**)a1 + 0x4c0) = a2;
    return a1;
}
