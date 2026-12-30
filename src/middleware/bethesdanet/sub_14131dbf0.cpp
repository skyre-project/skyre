// name: bnet::Callback_MoveToHeapWithUser_14131dbf0  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_14131dbf0: virtual dispatch on source(dest), then store user into vtable slot +0x4c0 of dest; returns dest.
extern "C" void* sub_14131dbf0(void* dest /* src: GUESS (high) */, void* user /* src: GUESS (high) */, void** source /* src: GUESS (high) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, dest);
    *(void**)(*(char**)dest + 0x4c0) = user;
    return dest;
}
