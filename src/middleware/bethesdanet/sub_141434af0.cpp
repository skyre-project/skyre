// name: bnet::Session::CreateAnonymousRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b15ea8: destroys the object and by the flag frees it; class from url /create-anonymous-account)
// sub_141434af0: scalar deleting destructor (base dtor, conditional sized free of 0x23048 bytes, returns this)
extern "C" void bnet_SessionTokenRequest_dtor(void*);  // 1413b07f0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141434af0(void* a1, char a2) {
    bnet_SessionTokenRequest_dtor(a1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x23048u);
    return a1;
}
