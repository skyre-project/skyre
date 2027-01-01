// name: bnet::CallbackImpl::`scalar deleting destructor'_141282fe0  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,std::shared_ptr<>,bnet::HttpResponseInfo>)
// sub_141282fe0: scalar deleting dtor (base dtor, then sized delete of 0x4d0 bytes if flag bit0 set)
extern "C" void bnet_Callback_dtor_81a60(void* p);  // 141281a60
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141282fe0(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_Callback_dtor_81a60(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x4d0);
    return self;
}
