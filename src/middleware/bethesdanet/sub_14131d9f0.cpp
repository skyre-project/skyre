// name: bnet::Callback_MoveToHeapWithUser_19E8  // src: GUESS (confidence: medium) (moves the callback to the heap (its slot 3) and stores the user value at +0x19E8)
extern "C" void* sub_14131d9f0(void* self, void* val, void* other) {
    (*(void (**)(void*, void*))(*(char**)other + 0x18))(other, self);
    *(void**)(*(char**)self + 0x19e8) = val;
    return self;
}
