// name: bnet::Callback_MoveToHeapWithUser_AA0_1412d8160  // src: GUESS (confidence: medium) (call a3->vfunc[0x18](a3, a1); store a2 into *(a1)+0xAA0; return a1)
// sub_1412d8160: call source->vfunc[0x18](source, dest); store a2 into *(dest)+0xAA0; return dest.
extern "C" void* sub_1412d8160(void* dest /* src: GUESS (medium) */, void* user /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, dest);
    *(void**)(*(char**)dest + 0xAA0) = user;
    return dest;
}
