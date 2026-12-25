// name: bnet::SessionStepsBase::`scalar deleting destructor'  // src: GUESS (confidence: medium) (Scalar deleting destructor: base dtor, optional sized free (0x190) when flag bit0 set; returns this)
// Scalar deleting destructor: base dtor, optional sized free (0x190) when flag bit0 set; returns this.
extern "C" void bnet_SessionStepsBase_dtor(void* self);  // 1414321a0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1414325e0(void* a1, int a2) {
    bnet_SessionStepsBase_dtor(a1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x190);
    return a1;
}
