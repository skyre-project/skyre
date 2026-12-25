// name: bnet::Task::`scalar deleting destructor'_1413c6530  // src: GUESS (confidence: medium) (runs the destructor bnet::SessionSteps::~SessionSteps and by the flag frees 0x1b8 bytes)
// sub_1413c6530: scalar deleting-dtor thunk; runs base dtor body, frees 0x1b8-byte object if (a2 & 1), returns this.
extern "C" void bnet_SessionSteps_dtor(void*);  // 1414322e0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413c6530(void* a1, char a2) {
    bnet_SessionSteps_dtor(a1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 0x1b8);
    return a1;
}
