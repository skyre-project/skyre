// name: bnet::CallbackImpl::`scalar deleting destructor'_1412d2180  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,std::shared_ptr<>,bnet::HttpResponseInfo>)
// sub_1412d2180: calls sub_1412d1950(p); if (flag & 1) sub_1415a743c(p, 0x4d0); returns p.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void bnet_Callback_dtor_d1950(void*);  // 1412d1950

extern "C" void* sub_1412d2180(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_Callback_dtor_d1950(self);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x4d0u);
    return self;
}
