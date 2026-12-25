// name: bnet::Callback_MoveToHeapWithUser_14131daf0  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// Calls vfunc+0x18 on a3 with (a3,a1), stores a2 at [*(a1)+0x4C0], returns a1.
extern "C" void* sub_14131daf0(void* a1, void* a2, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, a1);
    *(void**)(*(char**)a1 + 0x4c0) = a2;
    return a1;
}
