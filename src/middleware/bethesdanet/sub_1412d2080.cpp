// name: bnet::Callback::`scalar deleting destructor'_1412d2080  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<std::shared_ptr<>,bnet::HttpResponseInfo>)
// sub_1412d2080: call sub_1412d1950(this); if (flags & 1) sub_1415a743c(this, 0x4d0); return this
extern "C" void bnet_Callback_dtor_d1950(void*);  // 1412d1950
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412d2080(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_Callback_dtor_d1950(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x4d0u);
    return self;
}
