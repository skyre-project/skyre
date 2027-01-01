// name: bnet::SessionResumeRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b11218: destroys the object and by the flag frees it; class as in its named functions)
// sub_141414230: call sub_1413b07f0(this); if (flags & 1) sub_1415a743c(this, 0x23048); return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void bnet_SessionTokenRequest_dtor(void* self);  // 1413b07f0

extern "C" void* sub_141414230(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_SessionTokenRequest_dtor(self);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x23048);
    return self;
}
