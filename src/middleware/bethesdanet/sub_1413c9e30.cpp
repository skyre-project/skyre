// name: bnet::Task::`scalar deleting destructor'_1413c9e30  // src: GUESS (confidence: medium) (runs the destructor bnet::SessionSteps::~SessionSteps and by the flag frees 0x1b8 bytes)
// Deleting-dtor wrapper: runs base dtor sub_1414322e0, then frees via sub_1415a743c(this, 0x1b8) when flag bit 0 set.
extern "C" void bnet_SessionSteps_dtor(void*);  // 1414322e0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413c9e30(void* a1, unsigned char a2) {
    bnet_SessionSteps_dtor(a1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x1b8);
    return a1;
}
