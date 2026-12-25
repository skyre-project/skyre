// name: bnet::Callback_MoveToHeapWithUser_1412d7e20  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_1412d7e20: calls a3->vfunc[+0x18](a3, a1), stores a2 at vtbl(a1)+0x4c0, returns a1.
extern "C" void* sub_1412d7e20(void* a1, long long a2, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, a1);
    *(long long*)(*(char**)a1 + 0x4c0) = a2;
    return a1;
}
