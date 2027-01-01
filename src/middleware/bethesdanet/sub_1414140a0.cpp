// name: bnet::SessionRefreshRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b11150: destroys the object and by the flag frees it; class as in its named functions)
extern "C" void bnet_SessionTokenRequest_dtor(void* p);  // 1413b07f0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1414140a0(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_SessionTokenRequest_dtor(self);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x23048);
    return self;
}
