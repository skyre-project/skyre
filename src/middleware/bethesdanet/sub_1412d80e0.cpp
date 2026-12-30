// name: bnet::Callback_MoveToHeapWithUser_1412d80e0  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_1412d80e0: call source->vslot[0x18](source, dest); store user into a1's vtable at +0x4c0; return dest.
extern "C" void* sub_1412d80e0(void* dest /* src: GUESS (medium) */, void* user /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, dest);
    *(void**)(*(char**)dest + 0x4c0) = user;
    return dest;
}
