// name: bnet::Callback_MoveToHeapWithUser_1413193f0  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_1413193f0: call obj->vfunc[3](obj, self), store val at *(self)+0x4C0, return self.
extern "C" void* sub_1413193f0(void* self, void* val, void* obj) {
    (*(void (**)(void*, void*))(*(char**)obj + 0x18))(obj, self);
    *(void**)(*(char**)self + 0x4c0) = val;
    return self;
}
