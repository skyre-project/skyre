// name: bnet::Callback_MoveToHeapWithUser_4B8_1412d8260  // src: GUESS (confidence: medium) (moves the callback a3 to the heap (its slot 3) and stores the user value at +0x4B8)
// sub_1412d8260: obj->vt[0x18](obj, self); *(void**)(*(char**)self + 0x4b8) = val; return self;
extern "C" void* sub_1412d8260(void* self, void* val, void* obj) {
    (*(void (**)(void*, void*))(*(char**)obj + 0x18))(obj, self);
    *(void**)(*(char**)self + 0x4b8) = val;
    return self;
}
