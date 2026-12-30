// name: bnet::Callback_MoveToHeapWithUser_1E10  // src: GUESS (confidence: medium) (call vfunc[+0x18] on a3 with a1, store a2 at [*a1+0x1E10], return a1)
// sub_141319430: call vfunc[+0x18] on source with dest, store a2 at [*dest+0x1E10], return dest.
extern "C" void* sub_141319430(void* dest /* src: GUESS (high) */, void* user /* src: GUESS (medium) */, void* source /* src: GUESS (high) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, dest);
    *(void**)(*(char**)dest + 0x1E10) = user;
    return dest;
}
