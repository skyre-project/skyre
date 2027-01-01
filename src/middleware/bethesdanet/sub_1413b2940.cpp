// name: bnet::Task::`scalar deleting destructor'_1413b2940  // src: GUESS (confidence: medium) (runs the destructor bnet::SessionSteps::~SessionSteps and by the flag frees 0x1b8 bytes)
// sub_1413b2940: scalar deleting destructor (base dtor, then conditional sized free of 0x1b8 bytes), returns this
extern "C" void bnet_SessionSteps_dtor(void* self);  // 1414322e0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413b2940(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_SessionSteps_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x1b8u);
    return self;
}
