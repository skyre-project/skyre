// name: bnet::Callback_MoveToHeapWithUser_1412d7fa0  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_1412d7fa0: call source->vfunc[0x18](source, self); store user into self->vtbl[0x4C0]; return self.
extern "C" void* sub_1412d7fa0(void* self, void* user /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    (*(void (**)(void*, void*))(*(char**)source + 0x18))(source, self);
    *(void**)(*(char**)self + 0x4C0) = user;
    return self;
}
