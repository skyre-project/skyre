// name: bnet::Callback_MoveToHeapWithUser_14131dab0  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_14131dab0: call a3->vfunc[+0x18](a3, this); store a2 at this->vtbl[+0x4c0]; return this.
extern "C" void* sub_14131dab0(void* self, void* a2, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, self);
    *(void**)(*(char**)self + 0x4c0) = a2;
    return self;
}
