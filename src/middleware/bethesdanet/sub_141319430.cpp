// name: bnet::Callback_MoveToHeapWithUser_1E10  // src: GUESS (confidence: medium) (call vfunc[+0x18] on a3 with a1, store a2 at [*a1+0x1E10], return a1)
// sub_141319430: call vfunc[+0x18] on a3 with a1, store a2 at [*a1+0x1E10], return a1.
extern "C" void* sub_141319430(void* a1, void* user /* src: GUESS (medium) */, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, a1);
    *(void**)(*(char**)a1 + 0x1E10) = user;
    return a1;
}
