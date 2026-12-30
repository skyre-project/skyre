// name: bnet::Callback_MoveToHeapWithUser_1413d8030  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_1413d8030: call source->vt[0x18](source, dest), then store user into dest->vt[0x4c0]; return dest.
extern "C" void* sub_1413d8030(char* dest /* src: GUESS (high) */, void* user /* src: GUESS (high) */, char* source /* src: GUESS (high) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, dest);
    *(void**)(*(char**)dest + 0x4c0) = user;
    return dest;
}
