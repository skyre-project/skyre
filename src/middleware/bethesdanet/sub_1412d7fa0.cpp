// name: bnet::Callback_MoveToHeapWithUser_1412d7fa0  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_1412d7fa0: call a3->vfunc[0x18](a3, self); store a2 into self->vtbl[0x4C0]; return self.
extern "C" void* sub_1412d7fa0(void* self, void* a2, void* a3) {
    (*(void (**)(void*, void*))(*(char**)a3 + 0x18))(a3, self);
    *(void**)(*(char**)self + 0x4C0) = a2;
    return self;
}
