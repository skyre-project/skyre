// name: bnet::SessionResumeRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b11218: destroys the object and by the flag frees it; class as in its named functions)
// sub_141414230: call sub_1413b07f0(this); if (flags & 1) sub_1415a743c(this, 0x23048); return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void bnet_SessionTokenRequest_dtor(void* self);  // 1413b07f0

extern "C" void* sub_141414230(void* a1, char a2) {
    bnet_SessionTokenRequest_dtor(a1);
    if (a2 & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x23048);
    return a1;
}
