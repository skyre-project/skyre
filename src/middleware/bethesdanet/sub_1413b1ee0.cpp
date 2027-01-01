// name: bnet::Task::`scalar deleting destructor'_1413b1ee0  // src: GUESS (confidence: medium) (runs the destructor bnet::SessionSteps::~SessionSteps and by the flag frees 0x1b8 bytes)
// sub_1413b1ee0: call sub_1414322e0; if (flag & 1) call sub_1415a743c(this, 0x1b8); return this.
extern "C" void bnet_SessionSteps_dtor(__int64);  // 1414322e0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_1413b1ee0(__int64 self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_SessionSteps_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(__int64, unsigned int))operator_delete_sized)(self, 0x1b8u);
    return self;
}
