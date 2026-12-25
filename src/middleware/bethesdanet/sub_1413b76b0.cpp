// name: bnet::Task::`scalar deleting destructor'_1413b76b0  // src: GUESS (confidence: medium) (runs the destructor bnet::SessionSteps::~SessionSteps and by the flag frees 0x1b8 bytes)
// sub_1413b76b0: call sub_1414322e0(this); if (flags & 1) sub_1415a743c(this, 0x1b8); return this.
extern "C" void bnet_SessionSteps_dtor(void* p);  // 1414322e0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1413b76b0(void* a1, char a2) {
    bnet_SessionSteps_dtor(a1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x1b8);
    return a1;
}
