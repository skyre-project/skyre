// name: bnet::Callback_MoveToHeapWithUser_14131db30  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_14131db30: call a3->vfunc[0x18](a3, a1); then store a2 at (*a1)+0x4C0; return a1.
extern "C" void* sub_14131db30(void* a1, long long a2, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, a1);
    *(long long*)(*(char**)a1 + 0x4C0) = a2;
    return a1;
}
