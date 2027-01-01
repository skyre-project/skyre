// name: bnet::Session::LogoutRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b16378: destroys the object and by the flag frees it; class from url /logout)
// sub_1413b3e70: calls sub_14134a320(a1); if (a2 & 1) sub_1415a743c(a1, 0x23040); returns a1.
extern "C" void bnet_Request_dtor_4a320(void*);  // 14134a320
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413b3e70(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_Request_dtor_4a320(self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    return self;
}
