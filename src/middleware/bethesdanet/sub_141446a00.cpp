// name: bnet::Task::`scalar deleting destructor'_0x68  // src: GUESS (confidence: medium) (calls bnet::Task::~Task_141475fb0; if (a2 & 1) sub_1415a743c(a1, 0x68); returns a1)
// sub_141446a00: calls sub_141475fb0; if (a2 & 1) sub_1415a743c(a1, 0x68); returns a1.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void bnet_Task_dtor_75fb0(void*);  // 141475fb0

extern "C" void* sub_141446a00(void* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    bnet_Task_dtor_75fb0(self);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x68);
    return self;
}
