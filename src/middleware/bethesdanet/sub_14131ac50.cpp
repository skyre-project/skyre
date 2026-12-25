// name: bnet::AuthInfo::`scalar deleting destructor'_14131ac50  // src: GUESS (confidence: medium) (runs the destructor bnet::AuthInfo::~AuthInfo and by the flag frees 0x458 bytes)
// sub_14131ac50: run sub_14131abb0 on this; if (flags & 1), sized-free this (0x458) via sub_1415a743c; return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void bnet_AuthInfo_dtor(void* p);  // 14131abb0

extern "C" void* sub_14131ac50(void* a1, unsigned char a2) {
    bnet_AuthInfo_dtor(a1);
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x458u);
    return a1;
}
