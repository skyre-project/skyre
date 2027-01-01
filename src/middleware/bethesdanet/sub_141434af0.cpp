// name: bnet::Session::CreateAnonymousRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b15ea8: destroys the object and by the flag frees it; class from url /create-anonymous-account)
// sub_141434af0: scalar deleting destructor (base dtor, conditional sized free of 0x23048 bytes, returns this)
extern "C" void bnet_SessionTokenRequest_dtor(void*);  // 1413b07f0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141434af0(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_SessionTokenRequest_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x23048u);
    return self;
}
