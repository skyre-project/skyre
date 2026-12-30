// name: bnet::Callback_MoveToHeapWithUser_4B8_1412d7ce0  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4B8)
// sub_1412d7ce0: call source->vtbl[+0x18](source, dest); store user at (*dest)+0x4B8; return dest
extern "C" void* sub_1412d7ce0(void* dest /* src: GUESS (medium) */, void* user /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, dest);
    *(void**)(*(char**)dest + 0x4B8) = user;
    return dest;
}
