// name: bnet::Callback_MoveToHeapWithUser_1412d80e0  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_1412d80e0: call a3->vslot[0x18](a3, a1); store a2 into a1's vtable at +0x4c0; return a1.
extern "C" void* sub_1412d80e0(void* a1, void* a2, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, a1);
    *(void**)(*(char**)a1 + 0x4c0) = a2;
    return a1;
}
