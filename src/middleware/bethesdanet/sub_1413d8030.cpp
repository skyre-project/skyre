// name: bnet::Callback_MoveToHeapWithUser_1413d8030  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_1413d8030: call a3->vt[0x18](a3, a1), then store a2 into a1->vt[0x4c0]; return a1.
extern "C" void* sub_1413d8030(char* a1, void* a2, char* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, a1);
    *(void**)(*(char**)a1 + 0x4c0) = a2;
    return a1;
}
