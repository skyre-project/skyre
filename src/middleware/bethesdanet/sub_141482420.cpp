// name: bnet::SecureSocketCallback::`scalar deleting destructor'_141482420  // src: GUESS (confidence: medium) (runs the destructor and by the flag frees 0x308 bytes)
extern "C" void destructor_81690(void*);  // 141481690
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_141482420(void* a1, unsigned char a2) {
    destructor_81690(a1);
    if (a2 & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x308);
    return a1;
}
