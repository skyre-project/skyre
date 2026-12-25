// name: bnet::Task::`scalar deleting destructor'_0x2C0_141462cc0  // src: GUESS (confidence: medium) (runs the destructor destructor and by the flag frees 0x2C0 bytes)
extern "C" void destructor_61500(void*);  // 141461500
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_141462cc0(void* a1, char a2) {
    destructor_61500(a1);
    if (a2 & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 0x2c0);
    return a1;
}
