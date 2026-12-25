// name: bnet::Callback_MoveToHeapWithUser_14131da70  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4C0)
extern "C" void* sub_14131da70(void* self, void* val, void* other) {
    (*(void (**)(void*, void*))(*(char**)other + 0x18))(other, self);
    *(void**)(*(char**)self + 0x4c0) = val;
    return self;
}
