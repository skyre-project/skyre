// name: bnet::Callback_MoveToHeapWithUser_14131dab0  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_14131dab0: call source->vfunc[+0x18](source, this); store user at this->vtbl[+0x4c0]; return this.
extern "C" void* sub_14131dab0(void* self, void* user /* src: GUESS (high) */, void* source /* src: GUESS (high) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, self);
    *(void**)(*(char**)self + 0x4c0) = user;
    return self;
}
