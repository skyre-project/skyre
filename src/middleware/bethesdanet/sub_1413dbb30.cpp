// name: bnet::HttpTransportBase::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b0c4b0: destroys the object and by the flag frees it; class from base class of the HTTP transports)
// sub_1413dbb30: calls sub_1413283c0(self); if (flag & 1) sub_1415a743c(self, 0x21fc0); returns self.
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_1413dbb30(char* self, unsigned flag) {
    bnet_Request_dtor_283c0(self);
    if ((flag & 1) != 0)
        ((void (*)(char*, unsigned int))operator_delete_sized)(self, 0x21fc0u);
    return self;
}
