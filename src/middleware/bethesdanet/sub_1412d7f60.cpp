// name: bnet::Callback_MoveToHeapWithUser_1412d7f60  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_1412d7f60: call source->vfunc[3](source, dest); store user into a1's vtable at +0x4C0; return dest.
extern "C" void* sub_1412d7f60(void* dest /* src: GUESS (medium) */, void* user /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, dest);
    *(void**)(*(char**)dest + 0x4C0) = user;
    return dest;
}
