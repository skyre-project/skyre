// name: bnet::Callback_MoveToHeapWithUser_1412d7ea0  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// Calls obj->vfn[+0x18](self), stores val into self->vtbl[+0x4C0] slot, returns self.
extern "C" void* sub_1412d7ea0(void* self, void* val, void* obj) {
    (*(void (**)(void*, void*))(*(char**)obj + 0x18))(obj, self);
    *(void**)(*(char**)self + 0x4C0) = val;
    return self;
}
