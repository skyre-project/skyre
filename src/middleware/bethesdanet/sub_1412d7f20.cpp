// name: bnet::Callback_MoveToHeapWithUser_1412d7f20  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// Calls source->vfunc[3](source, dest), then stores user at (*dest)+0x4c0 and returns dest.
extern "C" void* sub_1412d7f20(void* dest /* src: GUESS (medium) */, long long user /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, dest);
    *(long long*)(*(char**)dest + 0x4c0) = user;
    return dest;
}
