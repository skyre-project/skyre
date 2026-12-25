// name: bnet::SocketCallback::`scalar deleting destructor'_141462d00  // src: GUESS (confidence: medium) (scalar deleting dtor (base dtor, then optional sized free of 0x2c8 bytes); returns this)
// sub_141462d00: scalar deleting dtor (base dtor, then optional sized free of 0x2c8 bytes); returns this
extern "C" void bnet_Callback_dtor_61580(void* self);  // 141461580
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141462d00(void* a1, char a2) {
    bnet_Callback_dtor_61580(a1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x2c8u);
    return a1;
}
