// name: bnet::Callback_MoveToHeapWithUser_14131db30  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_14131db30: call source->vfunc[0x18](source, dest); then store user at (*dest)+0x4C0; return dest.
extern "C" void* sub_14131db30(void* dest /* src: GUESS (high) */, long long user /* src: GUESS (high) */, void* source /* src: GUESS (high) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, dest);
    *(long long*)(*(char**)dest + 0x4C0) = user;
    return dest;
}
