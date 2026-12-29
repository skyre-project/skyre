// name: bnet::SessionStepsBase::`scalar deleting destructor'  // src: GUESS (confidence: medium) (Scalar deleting destructor: base dtor, optional sized free (0x190) when flag bit0 set; returns this)
// Scalar deleting destructor: base dtor, optional sized free (0x190) when flag bit0 set; returns this.
extern "C" void bnet_SessionStepsBase_dtor(void* self);  // 1414321a0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1414325e0(void* self /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */) {
    bnet_SessionStepsBase_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x190);
    return self;
}
