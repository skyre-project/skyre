// name: bnet::CallbackImpl::`scalar deleting destructor'_14128bab0  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<>)
// sub_14128bab0: scalar deleting dtor wrapper (dtor body, then free with size 0x6d8 if flag bit 0 set); returns this
extern "C" void bnet_Callback_dtor_8b440(void* p);  // 14128b440
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14128bab0(void* a1, char a2) {
    bnet_Callback_dtor_8b440(a1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x6d8u);
    return a1;
}
