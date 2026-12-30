// name: bnet::Callback_MoveToHeapWithUser_1412d8060  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_1412d8060: vcall source->vf[0x18](source, dest); *(void**)(*(char**)dest + 0x4C0) = user; return dest
extern "C" void* sub_1412d8060(void* dest /* src: GUESS (medium) */, void* user /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, dest);
    *(void**)(*(char**)dest + 0x4C0) = user;
    return dest;
}
