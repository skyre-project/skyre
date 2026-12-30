// name: bnet::Callback_MoveToHeapWithUser_1413d8070  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_1413d8070: calls source->vfunc[+0x18](source, dest), stores user at *(dest->vptr + 0x4C0), returns dest.
extern "C" void* sub_1413d8070(void* dest /* src: GUESS (high) */, void* user /* src: GUESS (high) */, void* source /* src: GUESS (high) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, dest);
    *(void**)(*(char**)dest + 0x4c0) = user;
    return dest;
}
