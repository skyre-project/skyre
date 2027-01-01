// name: bnet::Session::QuickCreateRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b15f70: destroys the object and by the flag frees it; class as in its named functions)
// sub_141434ee0: dtor-style wrapper; runs base dtor, frees (size 0x23048) if a2&1, returns this.
extern "C" void bnet_SessionTokenRequest_dtor(void* self);  // 1413b07f0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141434ee0(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_SessionTokenRequest_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x23048u);
    return self;
}
