// name: bnet::Callback_MoveToHeapWithUser_14130fa00  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_14130fa00: virtual dispatch on source (+0x18), store user into *dest+0x4C0, return dest.
extern "C" void* sub_14130fa00(void* dest /* src: GUESS (high) */, void* user /* src: GUESS (high) */, void* source /* src: GUESS (high) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, dest);
    *(void**)(*(char**)dest + 0x4C0) = user;
    return dest;
}
