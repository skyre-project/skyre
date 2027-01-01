// name: bnet::Task::`scalar deleting destructor'_1413cb160  // src: GUESS (confidence: medium) (runs the destructor bnet::SessionSteps::~SessionSteps and by the flag frees 0x1b8 bytes)
// sub_1413cb160: calls sub_1414322e0; if bit0 of a2 is set, calls sub_1415a743c(a1, 0x1b8); returns a1.
extern "C" void bnet_SessionSteps_dtor(long long);  // 1414322e0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" long long sub_1413cb160(long long self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_SessionSteps_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(long long, unsigned int))operator_delete_sized)(self, 0x1b8u);
    return self;
}
