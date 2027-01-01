// name: bnet::Task::`scalar deleting destructor'_1413afe60  // src: GUESS (confidence: medium) (runs the destructor bnet::SessionSteps::~SessionSteps and by the flag frees 0x1b8 bytes)
// sub_1413afe60: deleting-dtor wrapper; runs base dtor, frees 0x1b8-byte object if flag bit0 set, returns this
extern "C" void bnet_SessionSteps_dtor(void*);  // 1414322e0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413afe60(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_SessionSteps_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x1b8);
    return self;
}
