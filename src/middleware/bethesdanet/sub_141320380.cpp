// name: bnet::SessionOperation::`scalar deleting destructor'  // src: GUESS (confidence: medium) (call bnet::Task::~Task_1413b3a60(this); if (flag & 1) sub_1415a743c(this, 0x168); return this)
// sub_141320380: call sub_1413b3a60(this); if (flag & 1) sub_1415a743c(this, 0x168); return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void bnet_Task_dtor_b3a60(void*);  // 1413b3a60

extern "C" void* sub_141320380(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_Task_dtor_b3a60(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x168);
    return self;
}
