// name: bnet::Callback_MoveToHeapWithUser_1412d7e60  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
// sub_1412d7e60: invoke other's virtual +0x18 with self, store val at vtbl[0x4c0] of self, return self
extern "C" void* sub_1412d7e60(void* self, void* val, void** other) {
    (*(void (**)(void*, void*))(*(char**)other + 0x18))(other, self);
    *(void**)(*(char**)self + 0x4c0) = val;
    return self;
}
