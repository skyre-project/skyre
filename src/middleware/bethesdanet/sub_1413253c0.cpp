// name: bnet::Callback_MoveToHeapWithUser_1413253c0  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_1413253c0: invoke vfunc+0x18 on source with (source,dest), store user into this->vtbl[+0x4c0], return this.
extern "C" void* sub_1413253c0(void* dest /* src: GUESS (high) */, void* user /* src: GUESS (high) */, void* source /* src: GUESS (high) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, dest);
    *(void**)(*(char**)dest + 0x4c0) = user;
    return dest;
}
