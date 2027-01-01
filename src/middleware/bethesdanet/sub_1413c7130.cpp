// name: bnet::Task::`scalar deleting destructor'_1413c7130  // src: GUESS (confidence: medium) (runs the destructor bnet::SessionSteps::~SessionSteps and by the flag frees 0x1b8 bytes)
// sub_1413c7130: deleting-dtor shape: base dtor call, optional sized free (0x1b8) when flag bit0 set, returns this
extern "C" void bnet_SessionSteps_dtor(char* self);  // 1414322e0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413c7130(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    ((void (*)(void*))bnet_SessionSteps_dtor)(self);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x1b8u);
    return self;
}
