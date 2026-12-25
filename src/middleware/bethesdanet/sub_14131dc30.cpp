// name: bnet::Callback_MoveToHeapWithUser_4B8_14131dc30  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4B8)
// Calls vfunc+0x18 on 'other' with 'self', stores 'v' at vtable slot +0x4b8 of 'self', returns 'self'.
extern "C" void* sub_14131dc30(char* self, void* v, char* other) {
    (*(void (**)(void*, void*))(*(char**)other + 0x18))(other, self);
    *(void**)(*(char**)self + 0x4b8) = v;
    return self;
}
