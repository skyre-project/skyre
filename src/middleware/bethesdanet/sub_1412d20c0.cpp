// name: bnet::CallbackImpl::`scalar deleting destructor'_1412d20c0  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<>)
extern "C" void bnet_Callback_dtor_d1870(void* p);  // 1412d1870
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412d20c0(void* p, unsigned flags) {
    bnet_Callback_dtor_d1870(p);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(p, 0xce0);
    return p;
}
