// name: bnet::Request::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141aed450: destroys the object and by the flag frees it; class from the base of all request classes)
// sub_1413288c0: call sub_1413283c0(self); if (flag & 1) sub_1415a743c(self, 0x21fb8); return self
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_1413288c0(char* self, unsigned flag) {
    bnet_Request_dtor_283c0(self);
    if (flag & 1)
        ((void (*)(char*, unsigned int))operator_delete_sized)(self, 0x21fb8);
    return self;
}
