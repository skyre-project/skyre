// name: bnet::Task::`scalar deleting destructor'_0x2C0_141462c40  // src: GUESS (confidence: medium) (runs the destructor destructor and by the flag frees 0x2C0 bytes)
// sub_141462c40: calls sub_141461500(this); if (flags & 1) sub_1415a743c(this, 0x2c0); returns this
extern "C" void destructor_61500(void*);  // 141461500
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141462c40(void* a1, char a2) {
    destructor_61500(a1);
    if (a2 & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x2c0);
    return a1;
}
