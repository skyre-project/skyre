// name: bnet::Task::`scalar deleting destructor'_1413c7130  // src: GUESS (confidence: medium) (runs the destructor bnet::SessionSteps::~SessionSteps and by the flag frees 0x1b8 bytes)
// sub_1413c7130: deleting-dtor shape: base dtor call, optional sized free (0x1b8) when flag bit0 set, returns this
extern "C" void bnet_SessionSteps_dtor(char* a1);  // 1414322e0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413c7130(void* a1, char a2) {
    ((void (*)(void*))bnet_SessionSteps_dtor)(a1);
    if (a2 & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x1b8u);
    return a1;
}
