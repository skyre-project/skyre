// name: bnet::Task::`scalar deleting destructor'_1413c92f0  // src: GUESS (confidence: medium) (runs the destructor bnet::SessionSteps::~SessionSteps and by the flag frees 0x0 bytes)
// sub_1413c92f0: calls sub_1414322e0(a1); if (a2 & 1) sub_1415a743c(); returns a1.
extern "C" void bnet_SessionSteps_dtor(void* p);  // 1414322e0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_1413c92f0(void* a1, char a2) {
    bnet_SessionSteps_dtor(a1);
    if ((a2 & 1) != 0)
        operator_delete_sized(a1, 0x1b8);
    return a1;
}
