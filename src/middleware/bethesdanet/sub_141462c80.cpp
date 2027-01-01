// name: bnet::SocketCallback::`scalar deleting destructor'_141462c80  // src: GUESS (confidence: medium) (scalar deleting destructor; runs base dtor, frees 0x2c8-byte object if flag bit0 set, returns this)
// sub_141462c80: scalar deleting destructor; runs base dtor, frees 0x2c8-byte object if flag bit0 set, returns this.
extern "C" void bnet_Callback_dtor_61580(void*);  // 141461580
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141462c80(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_Callback_dtor_61580(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x2c8);
    return self;
}
