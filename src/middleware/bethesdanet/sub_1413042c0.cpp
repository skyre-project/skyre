// name: bnet::Task::`scalar deleting destructor'_0x2C0_1413042c0  // src: GUESS (confidence: medium) (runs the destructor destructor and by the flag frees 0x2C0 bytes)
// sub_1413042c0: scalar deleting dtor thunk (base dtor, optional sized free of 0x2c0 bytes), returns this
extern "C" void bnet_Callback_dtor_03d50(void*);  // 141303d50
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413042c0(void* a1, char a2) {
    bnet_Callback_dtor_03d50(a1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x2c0);
    return a1;
}
