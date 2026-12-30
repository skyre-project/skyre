// name: bnet::Callback_MoveToHeapWithUser_AA0_1412d8220  // src: GUESS (confidence: medium) (calls a3->vfunc[0x18](a3, a1), stores a2 at (*a1)+0xAA0, returns a1)
// sub_1412d8220: calls source->vfunc[0x18](source, dest), stores a2 at (*dest)+0xAA0, returns dest.
extern "C" void* sub_1412d8220(void* dest /* src: GUESS (medium) */, void* user /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, dest);
    *(void**)(*(char**)dest + 0xaa0) = user;
    return dest;
}
