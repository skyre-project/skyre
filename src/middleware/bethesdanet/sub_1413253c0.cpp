// name: bnet::Callback_MoveToHeapWithUser_1413253c0  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_1413253c0: invoke vfunc+0x18 on a3 with (a3,a1), store a2 into this->vtbl[+0x4c0], return this.
extern "C" void* sub_1413253c0(void* a1, void* a2, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, a1);
    *(void**)(*(char**)a1 + 0x4c0) = a2;
    return a1;
}
