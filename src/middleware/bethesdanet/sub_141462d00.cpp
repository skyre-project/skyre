// name: bnet::SocketCallback::`scalar deleting destructor'_141462d00  // src: GUESS (confidence: medium) (scalar deleting dtor (base dtor, then optional sized free of 0x2c8 bytes); returns this)
// sub_141462d00: scalar deleting dtor (base dtor, then optional sized free of 0x2c8 bytes); returns this
extern "C" void bnet_Callback_dtor_61580(void* self);  // 141461580
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141462d00(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_Callback_dtor_61580(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x2c8u);
    return self;
}
