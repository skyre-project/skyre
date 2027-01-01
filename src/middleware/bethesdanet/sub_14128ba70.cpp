// name: bnet::Callback::`scalar deleting destructor'_14128ba70  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::Telemetry::EventResponse,bnet::HttpResponseInfo>)
// sub_14128ba70: init/cleanup helper; calls sub_14128b440(this), optionally sub_1415a743c(this, 0x6d8) if (flags & 1), returns this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void bnet_Callback_dtor_8b440(void*);  // 14128b440

extern "C" void* sub_14128ba70(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_Callback_dtor_8b440(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x6d8);
    return self;
}
