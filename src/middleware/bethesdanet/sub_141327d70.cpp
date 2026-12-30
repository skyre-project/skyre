// name: bnet::Callback_MoveToHeapWithUser_6C8  // src: GUESS (confidence: medium) (dispatch a3->vfunc[0x18](a3, a1), store a2 at (*a1)+0x6c8, return a1)
// sub_141327d70: dispatch source->vfunc[0x18](source, dest), store a2 at (*dest)+0x6c8, return dest.
extern "C" void* sub_141327d70(void* dest /* src: GUESS (high) */, void* user /* src: GUESS (medium) */, void* source /* src: GUESS (high) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, dest);
    *(void**)(*(char**)dest + 0x6c8) = user;
    return dest;
}
