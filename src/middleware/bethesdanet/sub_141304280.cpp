// name: bnet::Task::`scalar deleting destructor'_0x2C0_141304280  // src: GUESS (confidence: medium) (runs the destructor destructor and by the flag frees 0x2C0 bytes)
// Scalar deleting destructor: base dtor, optional sized free (0x2c0), returns this.
extern "C" void bnet_Callback_dtor_03d50(void* self);  // 141303d50
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141304280(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_Callback_dtor_03d50(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x2c0u);
    return self;
}
