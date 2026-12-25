// name: bnet::Callback_MoveToHeapWithUser_4F8  // src: GUESS (confidence: medium) (call obj->vfunc[3](obj, self); store val at (*self)[+0x4f8]; return self)
// sub_1412d81a0: call obj->vfunc[3](obj, self); store val at (*self)[+0x4f8]; return self.
extern "C" void* sub_1412d81a0(void* self, void* val, void* obj) {
    (*(void (**)(void*, void*))(*(char**)obj + 0x18))(obj, self);
    *(void**)(*(char**)self + 0x4f8) = val;
    return self;
}
